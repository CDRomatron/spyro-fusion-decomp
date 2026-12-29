#!/usr/bin/env python3
"""Rebuild SPYRO ORANGE from this folder's C into a .gba file, and compare it with your own copy of the game.

    python3 build.py --setup         download the compilers into tools/ (once; not needed if decompdecomp is installed)
    python3 build.py                 build build/spyro-orange.gba and check it byte for byte
    python3 build.py --mod           the same for changed C: a ROM that differs from the original is not an error
    python3 build.py --only NAME...  compile and check just these functions, without writing a ROM

What it needs:
  * your own copy of the game, as baserom.gba in this folder (or --rom PATH). It is never part of the repository;
  * the Arm assembler and preprocessor (Debian/Ubuntu: sudo apt install gcc-arm-none-eabi);
  * agbcc, agbcc_arm and agbcp, which are Linux programs (on Windows, run this inside WSL).

How it works: every function in src/ is compiled with the compiler and flags decompdecomp.json lists for it, linked at
its address, and written over the base ROM. Everything that has no C (graphics, sound, level data and the functions set
aside as hand-written assembly) comes from the base ROM. A function whose C fails to compile or link stops the build:
it is never replaced by the original bytes.
"""

from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tarfile
import tempfile
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent
TOOLS = ROOT / "tools"
BUILD = ROOT / "build"
BASE = 0x08000000

# Two copies of a program the game sends over the link cable or loads itself: stored in the ROM, copied to EWRAM and run
# there. Functions are listed at their ROM address, but pointers to their own code (jump tables) hold the RAM address.
# decompdecomp.json's own "run_addresses" is used instead when it has one.
RUN_BLOCKS = [
    {"start": 0x08F6AE48, "end": 0x08F8CC74, "run": 0x02000000},
    {"start": 0x08F8CC74, "end": 0x08FB3B3C, "run": 0x02000000},
]

# Functions named only to say where the code before them ends (the C copies that code to RAM): the original has their plain
# address there, without the bit a pointer to Thumb code has. (function with the pointer, function it names)
END_MARKERS = {("gaxCalcMemorySize", "selectEepromSize"), ("sub_080375BC", "selectEepromSize")}

# The compilers this project's matches were made with (the versions decompdecomp pins)
DOWNLOADS = {
    "agbcc": [
        ("https://github.com/pret/agbcc/releases/download/release/agbcc.tar.gz",
         "bcf0197e3e27d8e08506a142e25fa68ea7f6679a98347a6406804eb3f9ff4d29", "", ""),
    ],
    "agbcp": [
        ("https://github.com/notyourav/agbcc/releases/download/cp/agbcc.tar.gz",
         "05a30f03ee916563bba29efdc9da64c47909892aa878002cf07e8e7ae5bd32f5", "", ""),
        ("https://codeload.github.com/LiveMirror/stlport/tar.gz/62133628b143bac118f7c5cc7395c68cc6cd99d1",
         "82570ed66d729ffc8b1a37619c920a6d4422fa1c2212deb840ca507c460a2294",
         "stlport-62133628b143bac118f7c5cc7395c68cc6cd99d1/stlport", "stlport"),
        ("https://codeload.github.com/StanHash/fomt/tar.gz/b8471ae065744869f64283473ed68372f82321c9",
         "831e68595e5e328d3d2be8158e870b35fb6689f14ba2036540c99b2aace2ed00",
         "fomt-b8471ae065744869f64283473ed68372f82321c9/tools/libagbc++", "cpp-include"),
    ],
}
# compiler name in decompdecomp.json -> (folder, program, C++)
COMPILERS = {
    "agbcc": ("agbcc", "agbcc", False),
    "old_agbcc": ("agbcc", "old_agbcc", False),
    "agbcc_arm": ("agbcc", "agbcc_arm", False),
    "agbcp": ("agbcp", "agbcp", True),
}
CPP_PRELUDE = """
#ifdef __cplusplus
#include <stl/_config.h>
#undef __STL_NATIVE_INCLUDE_PATH
#undef __STL_NATIVE_C_INCLUDE_PATH
#undef __STL_NATIVE_CPP_C_INCLUDE_PATH
#undef __STL_NATIVE_CPP_RUNTIME_INCLUDE_PATH
#define __STL_NATIVE_INCLUDE_PATH {tc}/cpp-include
#define __STL_NATIVE_C_INCLUDE_PATH {tc}/include
#define __STL_NATIVE_CPP_C_INCLUDE_PATH {tc}/include
#define __STL_NATIVE_CPP_RUNTIME_INCLUDE_PATH {tc}/cpp-include
#include <vector>
#endif
"""

R_ARM_PC24, R_ARM_ABS32, R_ARM_THM_CALL, R_ARM_CALL, R_ARM_JUMP24, R_ARM_V4BX = 1, 2, 10, 28, 29, 40
# A name made from an address says where it is: sub_08001234, D_02001234, gUnknown_03001234
AUTO_NAME = re.compile(r"^(?:func|D|B|jtbl|L|RO|STR|FLT|DBL|bss|data|sub|gUnknown|unk|off|dword|word|byte|loc)"
                       r"_([0-9A-Fa-f]{1,8})$")
CODE_NAME = re.compile(r"^(?:func|sub)_")
CPP_MANGLED = re.compile(r"^(.+?)__(?:F|C?\d|Q\d|H\d).*$")  # GCC 2.9x: func_08001234__Fi


class BuildError(Exception):
    pass


# --- the project ----------------------------------------------------------------------------------------------------

class Project:
    def __init__(self) -> None:
        self.data = json.loads((ROOT / "decompdecomp.json").read_text(encoding="utf-8"))
        self.layout = {f["name"]: f for f in self.data["layout"]}
        self.names = {s["name"]: s["address"] for s in self.data["symbols"]}
        self.names.update({f["name"]: f["vram"] for f in self.data["layout"]})
        self.profiles = {(p["function"], p["vram"]): p for p in self.data.get("function_compilers", {}).values()}
        self.blocks = self.data.get("run_addresses") or RUN_BLOCKS
        self.headers: dict[str, str] = {}
        self.sources = {p.stem: p.read_text(encoding="utf-8") for p in sorted((ROOT / "src").glob("*.c"))}
        if unknown := sorted(set(self.sources) - set(self.layout)):
            raise BuildError(f"src/ has functions decompdecomp.json doesn't list: {', '.join(unknown[:10])}")
        # decompdecomp sometimes records a match without saving its file; the C it judged is in verification.json
        self.recovered: list[str] = []
        self.missing = [n for n, f in self.layout.items() if f["status"] != "asm" and n not in self.sources]
        record = ROOT / "verification.json"
        if self.missing and record.is_file():
            saved = json.loads(record.read_text(encoding="utf-8"))
            for name in list(self.missing):
                match = saved["matches"].get(name)
                text = match and saved["sources"].get(match["source_sha256"])
                if text:
                    self.sources[name] = text
                    self.recovered.append(name)
                    self.missing.remove(name)
        self.arm = {n for n in self.sources if self.compiler(n)[0].endswith("_arm")}

    def compiler(self, name: str) -> tuple[str, list[str]]:
        """The function's own compiler, else its address range's, else the project's."""
        vram = self.layout[name]["vram"]
        found = self.profiles.get((name, vram)) or next(
            (r for r in self.data.get("compiler_ranges", []) if r["start"] <= vram < r["end"]), self.data["compiler"])
        return found["toolchain"], found["flags"]

    def header(self, name: str) -> str:
        file = self.data["headers"][self.data.get("function_headers", {}).get(name, "")]
        if file not in self.headers:
            self.headers[file] = (ROOT / "include" / file).read_text(encoding="utf-8")
        return self.headers[file]

    def resolve(self, name: str) -> int | None:
        if name in self.names:
            return self.names[name]
        auto = AUTO_NAME.match(name)
        return int(auto.group(1), 16) if auto else None

    def run_address(self, vram: int) -> int:
        for b in self.blocks:
            if b["start"] <= vram < b["end"]:
                return b["run"] + vram - b["start"]
        return vram


# --- the tools ------------------------------------------------------------------------------------------------------

def decompdecomp_tools() -> Path:
    data = Path(os.environ.get("XDG_DATA_HOME") or Path.home() / ".local" / "share")
    return data / "decompnet" / "toolchains"


def compiler_dir(folder: str, program: str) -> Path:
    places = [TOOLS / folder, decompdecomp_tools() / folder]
    for place in places:
        if (place / "bin" / program).is_file():
            return place
    raise BuildError(f"{program} isn't installed: run `python3 build.py --setup` (looked in "
                     f"{' and '.join(map(str, places))})")


def arm_tool(tool: str) -> str:
    name = f"arm-none-eabi-{tool}"
    own = decompdecomp_tools() / "arm-gnu" / "bin" / name
    found = shutil.which(name) or (str(own) if own.is_file() else None)
    if not found:
        raise BuildError(f"{name} isn't installed (Debian/Ubuntu: sudo apt install gcc-arm-none-eabi)")
    return found


def setup() -> None:
    TOOLS.mkdir(exist_ok=True)
    for folder, parts in DOWNLOADS.items():
        dest = TOOLS / folder
        if dest.exists():
            print(f"{folder}: already in {dest}")
            continue
        with tempfile.TemporaryDirectory(dir=TOOLS) as tmp:
            whole = Path(tmp) / "whole"
            for i, (url, sha256, subdir, into) in enumerate(parts):
                print(f"{folder}: downloading {url}")
                archive, out = Path(tmp) / f"{i}.tar.gz", Path(tmp) / f"part{i}"
                with urllib.request.urlopen(url, timeout=60) as response, archive.open("wb") as f:
                    shutil.copyfileobj(response, f)
                if hashlib.sha256(archive.read_bytes()).hexdigest() != sha256:
                    raise BuildError(f"{url} isn't the file this project expects (its SHA-256 differs)")
                with tarfile.open(archive) as tar:
                    tar.extractall(out, filter="data")
                if not subdir:  # the release's one folder that holds bin/
                    subdir = next(p.parent for p in sorted(out.rglob("bin")) if p.is_dir()).relative_to(out).as_posix()
                shutil.copytree(out / subdir, whole / into, dirs_exist_ok=True)
            whole.rename(dest)
        print(f"{folder}: installed in {dest}")


# --- compiling ------------------------------------------------------------------------------------------------------

class Compiler:
    def __init__(self, project: Project, names: list[str]) -> None:
        self.project = project
        self.cpp, self.as_ = arm_tool("cpp"), arm_tool("as")
        self.dirs, self.ids = {}, {}
        versions = "".join(subprocess.run([t, "--version"], capture_output=True, text=True, check=True).stdout
                           for t in (self.cpp, self.as_))
        for toolchain in sorted({project.compiler(n)[0] for n in names}):
            if toolchain not in COMPILERS:
                raise BuildError(f"decompdecomp.json uses {toolchain}, which this script doesn't know")
            folder, program, _ = COMPILERS[toolchain]
            self.dirs[toolchain] = compiler_dir(folder, program)
            binary = (self.dirs[toolchain] / "bin" / program).read_bytes()
            self.ids[toolchain] = hashlib.sha256(binary).hexdigest() + versions
        (BUILD / "obj").mkdir(parents=True, exist_ok=True)

    def compile(self, name: str) -> bytes:
        toolchain, flags = self.project.compiler(name)
        _, program, cplusplus = COMPILERS[toolchain]
        tc = self.dirs[toolchain]
        file = "func.cpp" if cplusplus else "func.c"
        text = (CPP_PRELUDE.replace("{tc}", str(tc)) if cplusplus else "") + \
            f'#include "context.h"\n#line 1 "{file}"\n{self.project.sources[name]}\n'
        header = self.project.header(name)
        key = hashlib.sha256(json.dumps([self.ids[toolchain], str(tc), toolchain, flags, header, text]).encode()).hexdigest()
        kept = BUILD / "obj" / f"{name}.o"
        stamp = BUILD / "obj" / f"{name}.key"
        if kept.is_file() and stamp.is_file() and stamp.read_text() == key:
            return kept.read_bytes()
        with tempfile.TemporaryDirectory(prefix="spyro-") as tmp:
            work = Path(tmp)
            (work / "context.h").write_text(header, encoding="utf-8")
            (work / file).write_text(text, encoding="utf-8")
            includes = ["stlport", "cpp-include", "include"] if cplusplus else ["include"]
            defines = ["-x", "c++", "-D__GNUC__=2", "-D__GNUC_MINOR__=9", "-D__STL_NO_IOSTREAMS=1",
                       "-D__STL_NO_EXCEPTIONS=1", "-D__STL_NO_NAMESPACES=1"] if cplusplus else []
            quiet = ["-quiet"] if toolchain == "agbcc_arm" else []
            for argv in (
                [self.cpp, "-nostdinc", "-undef", *defines, *(f"-I{tc / d}" for d in includes), "-I.", file, "-o", "func.i"],
                [str(tc / "bin" / program), *quiet, *flags, "func.i", "-o", "func.s"],
                [self.as_, "-mcpu=arm7tdmi", "-o", "func.o", "func.s"],
            ):
                res = subprocess.run(argv, cwd=work, capture_output=True, text=True, errors="replace", timeout=120)
                if res.returncode:
                    raise BuildError(f"{Path(argv[0]).name} failed:\n{(res.stdout + res.stderr).strip()[-2000:]}")
            obj = (work / "func.o").read_bytes()
        stamp.unlink(missing_ok=True)
        kept.write_bytes(obj)
        stamp.write_text(key)
        return obj


# --- linking --------------------------------------------------------------------------------------------------------

class Elf:
    """The little of a 32-bit little-endian object file that linking one function needs."""

    def __init__(self, data: bytes) -> None:
        if data[:6] != b"\x7fELF\x01\x01":
            raise BuildError("the assembler didn't make a 32-bit little-endian ELF object")
        shoff, = struct.unpack_from("<I", data, 32)
        shentsize, shnum, shstrndx = struct.unpack_from("<HHH", data, 46)
        heads = [struct.unpack_from("<10I", data, shoff + i * shentsize) for i in range(shnum)]
        self.sections = [b"" if h[1] == 8 else data[h[4]:h[4] + h[5]] for h in heads]
        self.names = [self._string(self.sections[shstrndx], h[0]) for h in heads]
        self.symbols, self.relocs = [], {}  # (name, value, size, type, section); section -> [(offset, type, symbol)]
        for i, h in enumerate(heads):
            if h[1] == 2:
                for name, value, size, info, _, shndx in struct.iter_unpack("<IIIBBH", self.sections[i]):
                    self.symbols.append((self._string(self.sections[h[6]], name), value, size, info & 15, shndx))
        for i, h in enumerate(heads):
            if h[1] == 9:
                self.relocs[h[7]] = [(at, info & 0xFF, self.symbols[info >> 8])
                                     for at, info in struct.iter_unpack("<II", self.sections[i])]

    @staticmethod
    def _string(table: bytes, at: int) -> str:
        return table[at:table.index(b"\0", at)].decode("latin-1")


def plain_name(name: str, project: Project) -> str:
    """The game's name for a C++ symbol."""
    if project.resolve(name) is None:
        mangled = CPP_MANGLED.match(name)
        for other in (name.replace("$", "_"), mangled and mangled.group(1)):
            if other and project.resolve(other) is not None:
                return other
    return name


def link(name: str, obj: bytes, project: Project, rom: bytes) -> bytes:
    """The function's code, linked at its address."""
    elf = Elf(obj)
    vram, room = project.layout[name]["vram"], project.layout[name]["size"]
    own = [s for s in elf.symbols if s[3] in (2, 13) and s[4] and plain_name(s[0], project) == name]
    if len(own) != 1:
        raise BuildError(f"the C doesn't define {name}")
    _, start, size, _, text = own[0]
    start &= ~1
    if size > room:
        raise BuildError(f"it compiles to {size} bytes, but the original has room for {room}")
    code = bytearray(elf.sections[text][start:start + size])

    def pointer(symbol, addend: int) -> int:
        sname, value, _, kind, section = symbol
        sname = plain_name(sname, project)
        if section == text and (kind == 3 or sname == name or project.resolve(sname) is None):  # into this function
            thumb = sname == name and name not in project.arm
            return project.run_address(vram) + (value & ~1) + addend - start + thumb
        base = None if kind == 3 else project.resolve(sname)
        if base is not None:
            listed = (sname in project.layout or CODE_NAME.match(sname)) and (name, sname) not in END_MARKERS
            return base + addend + bool(listed and is_thumb(sname, base, project, rom))
        if section and section < len(elf.sections):
            raise BuildError(f"it defines data of its own ({elf.names[section]}: a string, a constant table or a "
                             "variable), which has no address: declare it extern, named by its address (D_08123456)")
        raise BuildError(f"`{sname}` has no address: add it to decompdecomp.json's symbols, or use a name that holds "
                         "it (sub_08001234, D_02001234)")

    for offset, kind, symbol in elf.relocs.get(text, ()):
        at = offset - start
        if not 0 <= at < size or kind == R_ARM_V4BX:
            continue
        if kind == R_ARM_ABS32:
            addend, = struct.unpack_from("<I", code, at)
            struct.pack_into("<I", code, at, pointer(symbol, addend) & 0xFFFFFFFF)
            continue
        target = project.resolve(plain_name(symbol[0], project))
        if target is None:
            raise BuildError(f"it calls `{symbol[0]}`, which has no address")
        if kind == R_ARM_THM_CALL:
            high, low = struct.unpack_from("<HH", code, at)
            addend = (((high & 0x7FF) ^ 0x400) - 0x400 << 12) + ((low & 0x7FF) << 1)
            distance, reach = (target & ~1) + addend - vram - at, 0x400000
            struct.pack_into("<HH", code, at, 0xF000 | distance >> 12 & 0x7FF, 0xF800 | distance >> 1 & 0x7FF)
        elif kind in (R_ARM_PC24, R_ARM_CALL, R_ARM_JUMP24):
            word, = struct.unpack_from("<I", code, at)
            addend = ((word & 0xFFFFFF) ^ 0x800000) - 0x800000 << 2
            distance, reach = (target & ~3) + addend - vram - at, 0x2000000
            struct.pack_into("<I", code, at, word & 0xFF000000 | distance >> 2 & 0xFFFFFF)
        else:
            raise BuildError(f"relocation type {kind} isn't supported")
        if not -reach <= distance < reach:
            raise BuildError(f"{symbol[0]} is too far away for a call")
    return bytes(code)


def is_thumb(name: str, address: int, project: Project, rom: bytes) -> bool:
    """Whether a function is Thumb code, whose pointers have bit 0 set. Its compiler says so when it has C. For the rest,
    its first instruction does: an unconditional ARM one starts with 0xE."""
    if name in project.sources:
        return name not in project.arm
    at = address - BASE
    return address % 4 != 0 or not 0 <= at <= len(rom) - 4 or rom[at + 3] >> 4 != 0xE


# --- the build ------------------------------------------------------------------------------------------------------

def load_rom(path: Path, sha1: str) -> bytes:
    if not path.is_file():
        raise BuildError(f"put your own copy of the game at {path}, or pass --rom PATH")
    rom = path.read_bytes()
    if hashlib.sha1(rom).hexdigest() != sha1:
        raise BuildError(f"{path} isn't the version this project decompiles (its SHA-1 should be {sha1})")
    return rom


def build(args) -> int:
    project = Project()
    rom = load_rom(args.rom, project.data["game"]["sha1"])
    names = args.only or sorted(project.sources, key=lambda n: project.layout[n]["vram"])
    if unknown := [n for n in names if n not in project.sources]:
        raise BuildError(f"no C for {', '.join(unknown)}")
    compiler = Compiler(project, names)
    print(f"Compiling {len(names)} functions with {args.jobs} jobs...", flush=True)

    def make(name: str):
        try:
            return name, link(name, compiler.compile(name), project, rom), None
        except (BuildError, subprocess.TimeoutExpired) as error:
            return name, b"", str(error)

    image, failed, differs, code_bytes = bytearray(rom), [], [], 0
    with ThreadPoolExecutor(args.jobs) as pool:
        for name, code, error in pool.map(make, names):
            if error:
                failed.append((name, error))
                continue
            address, room = project.layout[name]["vram"], project.layout[name]["size"]
            at = address - BASE
            code_bytes += len(code)
            code += bytes(room - len(code))  # changed C can be shorter
            bad = next((i for i, (a, b) in enumerate(zip(code, rom[at:at + room])) if a != b), None)
            if bad is not None:
                differs.append((name, address + bad))
            image[at:at + room] = code
    for name, error in failed:
        print(f"FAILED   {name}: {error}")
    for name, address in differs:
        print(f"DIFFERS  {name}: first at 0x{address:08X}")
    if failed:
        print(f"\n{len(failed)} of {len(names)} functions failed: no ROM was written.")
        return 1
    if args.only:
        print(f"{len(names) - len(differs)} of {len(names)} functions match the original.")
        return 1 if differs and not args.mod else 0

    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(image)
    aside = sum(f["status"] == "asm" for f in project.layout.values())
    print(f"\n{len(names)} functions built from C ({code_bytes:,} bytes). From the base ROM: {aside} functions set aside "
          "as assembly, and all data.")
    if project.recovered:
        print(f"No file in src/, so their C came from verification.json: {', '.join(project.recovered)}")
    if project.missing:
        print(f"No C yet, so taken from the base ROM: {', '.join(project.missing)}")
    print(f"Wrote {args.output} (SHA-1 {hashlib.sha1(image).hexdigest()})")
    if bytes(image) == rom:
        print("OK: identical to the original.")
        return 0
    print("The ROM differs from the original.")
    return 0 if args.mod else 1


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--setup", action="store_true", help="download the compilers into tools/ and stop")
    parser.add_argument("--rom", type=Path, default=ROOT / "baserom.gba", help="your copy of the game (baserom.gba)")
    parser.add_argument("-o", "--output", type=Path, default=BUILD / "spyro-orange.gba", help="the ROM to write")
    parser.add_argument("-j", "--jobs", type=int, default=os.cpu_count() or 4, help="compiles to run at once")
    parser.add_argument("--mod", action="store_true", help="accept a ROM that differs from the original")
    parser.add_argument("--only", nargs="+", metavar="NAME", help="check just these functions; writes no ROM")
    args = parser.parse_args()
    try:
        if args.setup:
            setup()
            return 0
        if args.output.resolve() == args.rom.resolve():
            raise BuildError("the output would overwrite your copy of the game")
        return build(args)
    except (BuildError, OSError) as error:
        print(f"error: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
