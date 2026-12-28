# Boundary repair list: SPYRO ORANGE

Compiled 2026-12-24 from the agents' notes in `notes.json` and the layout in `decompdecomp.json` (revision 24376).
**Sections A to D were applied to the live project on 2026-12-24.** Section E was completed on 2026-12-27.

**Sections A and B were checked against the ROM on 2026-12-24** (SHA-1 `e76783d0...`), except where noted. On a separate copy
of the project, all six section A functions matched exactly at the **Use** range with C that agents had already written.

## Conventions

- Addresses are hexadecimal. Every end is **exclusive** (the first byte after the range).
- **Code end** is just after the last instruction. **Full end** also takes in padding and the function's literal pool.
- The current layout mixes the two conventions, so both are given where known. **Use** is the suggested value.
- **Upper bound** means the next known start. The true end may be earlier, and other functions may lie in between.

## A. Correct these extents (applied)

"Current range" below is the range before the repair.

| Function | Current range | Start | Code end | Full end | Use | Size in bytes |
|---|---|---|---|---|---|---|
| `sub_080235C0` | `080235C0-080235DE` | `080235C0` | `080235E0` | `080235E4` | `080235C0-080235E4` | 36 |
| `sub_08025650` | `08025650-08025772` | `08025650` | `0802579A` | `080257C0` | `08025650-080257C0` | 368 |
| `sub_0802971C` | `0802971C-08029786` | `0802971C` | `080297A6` | `080297AC` | `0802971C-080297AC` | 144 |
| `func_08F8F2E4` | `08F8F2E4-08F8F2E8` | `08F8F2E4` | `08F8F386` | `08F8F388` | `08F8F2E4-08F8F386` | 162 |
| `sub_08F6BBA0` | `08F6BBA0-08F6BBFC` | `08F6BBA0` | `08F6BBFC` | `08F6BC00` | `08F6BBA0-08F6BC00` | 96 |
| `sub_08F8D9CC` | `08F8D9CC-08F8DA2E` | `08F8D9CC` | `08F8DA28` | `08F8DA2C` | `08F8D9CC-08F8DA2C` | 96 |

### Evidence and cautions

- **`sub_080235C0`**: `pop {r4,pc}` is at `080235DE` and literal `000004C4` at `080235E0`. An older report put the pop at
  `080235DC`, which caused the bad cut. Later byte reads and the 13-instruction, 30-byte window both support `080235DE`.
  Remove `pad_080235DE` and `pad_080235E0`; the second also overlaps matched `sub_080235E4` by 28 bytes.
- **`sub_08025650`**: `08025772` is a 4-byte `bl`, not a boundary. The last instruction is `pop {r4-r7,pc}` at `08025798`, and the
  literal pool starts at `0802579C`. Remove `pad_08025772`.
- **`sub_0802971C`**: `pop {r4,r5,r6,pc}` is at `080297A4` and literal `02004F78` at `080297A8`.
- **`func_08F8F2E4`**: the size comes from its matched twin `sub_08F6D5B4` (162 bytes). `08F8F388` is the next function.
- **`sub_08F6BBA0`**: include the literal at `08F6BBFC`. Remove `pad_08F6BBFC`, which runs into the next function.
- **`sub_08F8D9CC`**: include the literal at `08F8DA28`. The old range ran 2 bytes into the next function. Notes that give the start
  as `08F8D9CE` are wrong.
- **Stale ROM offsets**: the database reads `sub_08F6BBA0` and `sub_08F8D9CC` 2 bytes early and `func_08F8F2E4` 4 bytes early. Changing
  the range in `decompdecomp.json` doesn't fix that. The cause is `_mirror_layout` in decompdecomp's `app/engine/rooms.py`: when
  a saved layout cuts one function into three or more pieces, later cuts reuse the first piece's bytes and offset.

## B. Register these as functions (applied)

Each start was set aside as "not code", although the recorded reason says that another function begins there.

| Start | Replaces | Code end | Full end |
|---|---|---|---|
| `08004B84` | `pad_08004B84` | `08004C30` | `08004C30` |
| `08014E24` | `pad_08014E24` | `08014E76` | `08014E7C` |
| `08025420` | `pad_08025420` | `08025426` | `0802542C` |
| `08025F24` | `pad_08025F24` | `0802600E` | `0802601C` |
| `08F6C284` | `pad_08F6C284` | `08F6C28E` | `08F6C294` |
| `08F6FFE0` | `pad_08F6FFE0` | `08F70068` | `08F7006C` |
| `08F8E0B0` | `pad_08F8E0B0` | `08F8E0BA` | `08F8E0C0` |
| `08F91AC4` | `pad_08F91AC4` | `08F91BEC` | `08F91BF4` |
| `08F99D20` | `pad_08F99D20` | `08F99E8A` | `08F99E8C` |
| `08F6BC00` | part of `pad_08F6BBFC` | `08F6BC28` | `08F6BC2C` |
| `08F8DA2C` | unlisted | `08F8DA54` | `08F8DA58` |

The last two were found in the ROM, not reported by agents. Ends come from following each function's branches and literals.
`08F99D20` has a jump table, so its code end is from the current pad. It is registered to its code end.
All are now named `sub_<address>`. `sub_08025420`, `sub_08F6C284` and `sub_08F8E0B0` are matched; the other eight are open.

`src/sub_08014E7C.c` and `src/sub_08012A9C.c` called two of these by their old `pad_` names. Both were updated and still match.

## C. Restore this function (applied)

| Start | End | Size in bytes | Status when added |
|---|---|---|---|
| `0800E42C` | `0801119C` | 11632 | open |

This is one function, not several: its jump table has 282 entries, and the compiler used `bl` for some jumps inside it. Its last C
is in `unlisted/best/func_0800E42C.c`.

## D. Add these missing functions (applied)

All are named `sub_<address>`. Ends come from following branches, jump tables and literals in the ROM.
They include the literal pool, but not any 2-byte padding after the last instruction.

### Called by matched C but not in the layout

| Start | End | Size in bytes | Status when added |
|---|---|---|---|
| `080052E4` | `080053A2` | 190 | open |
| `08005464` | `08005588` | 292 | open |
| `08006CC0` | `08006DE8` | 296 | open |
| `08007540` | `08007606` | 198 | open |
| `08015D88` | `08015F68` | 480 | open |
| `08015F68` | `08016154` | 492 | open |
| `08017C2C` | `08018144` | 1304 | open |
| `0801DFAC` | `0801E11C` | 368 | open |
| `08021B88` | `08021CF8` | 368 | open |
| `08023D24` | `080247E2` | 2750 | open |
| `080257C0` | `08025ABA` | 762 | open |
| `080284BC` | `08028810` | 852 | open |
| `08029F54` | `0802A126` | 466 | open |
| `0802CA6C` | `0802CB32` | 198 | open |
| `0802E244` | `0802E2CC` | 136 | open |
| `0802E8E4` | `0802EA34` | 336 | open |
| `0802F8F4` | `0802F948` | 84 | open |
| `08034044` | `0803461A` | 1494 | open |
| `080366E8` | `08036736` | 78 | open |
| `0803A2EC` | `0803A456` | 362 | open |
| `0803B408` | `0803B83C` | 1076 | open |
| `0803B83C` | `0803BC14` | 984 | open |
| `08F6B5C4` | `08F6BADC` | 1304 | open |
| `08F70294` | `08F70478` | 484 | open |
| `08F70478` | `08F7065C` | 484 | open |
| `08F72D48` | `08F72F98` | 592 | open |
| `08F749E4` | `08F74AF4` | 272 | open |
| `08F77CD4` | `08F77E3E` | 362 | open |
| `08F78804` | `08F78BDC` | 984 | open |
| `08F8D3F0` | `08F8D908` | 1304 | open |
| `08F904A0` | `08F90504` | 100 | open |
| `08F90788` | `08F9083E` | 182 | open |
| `08F91BF4` | `08F91DD8` | 484 | open |
| `08F91DD8` | `08F91FBC` | 484 | open |
| `08F9769C` | `08F97710` | 116 | matched |
| `08F9A850` | `08F9AC28` | 984 | open |

### Found by following calls

| Start | End | Size in bytes | Status when added |
|---|---|---|---|
| `08001320` | `080013F4` | 212 | open |
| `080024B4` | `08002566` | 178 | open |
| `080049B0` | `080049F0` | 64 | open |
| `080049F0` | `08004AB8` | 200 | open |
| `08004D74` | `08004D9C` | 40 | open |
| `08004D9C` | `08004EEC` | 336 | open |
| `0800597C` | `080059D8` | 92 | open |
| `08006DE8` | `08006EC4` | 220 | open |
| `08006EF4` | `08006EFE` | 10 | open |
| `08006F10` | `08006F6A` | 90 | open |
| `08007008` | `08007038` | 48 | open |
| `08007038` | `08007068` | 48 | open |
| `08007068` | `08007078` | 16 | open |
| `08007078` | `080070D2` | 90 | open |
| `08007124` | `08007130` | 12 | open |
| `08016644` | `080167E4` | 416 | open |
| `08016DD0` | `08016E28` | 88 | open |
| `080172D4` | `08017334` | 96 | open |
| `08017734` | `080177A8` | 116 | open |
| `0801799C` | `080179E0` | 68 | open |
| `080184B4` | `08018508` | 84 | matched |
| `0801B6D8` | `0801B6E6` | 14 | matched |
| `0801C4F4` | `0801C5A0` | 172 | open |
| `08020170` | `080202A0` | 304 | open |
| `08021AE0` | `08021B24` | 68 | open |
| `08022504` | `08022548` | 68 | open |
| `08022690` | `080226D4` | 68 | open |
| `080239F4` | `08023ADC` | 232 | open |
| `0802B8CC` | `0802B90A` | 62 | open |
| `0802BB84` | `0802BBEC` | 104 | open |
| `0802BCA8` | `0802BD2C` | 132 | open |
| `0802C6CC` | `0802C780` | 180 | open |
| `0802C7B8` | `0802C814` | 92 | open |
| `0802DD0C` | `0802DE28` | 284 | open |
| `0802DF1C` | `0802DF70` | 84 | matched |
| `080314A8` | `08031578` | 208 | open |
| `08034690` | `080346E2` | 82 | open |
| `080349E0` | `08034A48` | 104 | matched |
| `08035E54` | `08035EFC` | 168 | open |
| `08035EFC` | `0803613C` | 576 | open |
| `080364C0` | `0803650C` | 76 | open |
| `0803650C` | `08036532` | 38 | open |
| `08F6C680` | `08F6C728` | 168 | open |
| `08F6C728` | `08F6C968` | 576 | open |
| `08F6CCEC` | `08F6CD38` | 76 | open |
| `08F6CD38` | `08F6CD5E` | 38 | open |
| `08F6CD6C` | `08F6CD78` | 12 | matched |
| `08F6DB64` | `08F6DBCC` | 104 | open |
| `08F73124` | `08F7348C` | 872 | open |
| `08F7348C` | `08F734EC` | 96 | open |
| `08F734EC` | `08F73544` | 88 | open |
| `08F73544` | `08F7355E` | 26 | open |
| `08F73560` | `08F735D8` | 120 | open |
| `08F735D8` | `08F736A2` | 202 | open |
| `08F8E4AC` | `08F8E554` | 168 | open |
| `08F8E554` | `08F8E794` | 576 | open |
| `08F8EB18` | `08F8EB64` | 76 | open |
| `08F8EB64` | `08F8EB8A` | 38 | open |
| `08F8EB98` | `08F8EBA4` | 12 | matched |
| `08F919CC` | `08F919F0` | 36 | matched |
| `08F926F0` | `08F927EC` | 252 | open |
| `08F9578C` | `08F95830` | 164 | open |

`0802CAE6` looks like a call target but is inside a function, so it was left out.

## E. Check these likely functions

**Done on 2026-12-27:** all 16 starts below are now registered: `0803613C` earlier, the other 15 among the 473 functions traced from the gaps. The ARM code areas were then traced too: 49 more functions were registered (31 set aside as hand-written) and five boundaries corrected. `sub_08F8BC10`, `sub_08FB2DB0` and `sub_08FB4FB8` now start 16 bytes earlier, as `sub_08F8BC00`, `sub_08FB2DA0` and `sub_08FB4FA8`; `sub_08039D7C` and `sub_08039DC4` now include their ARM halves.

The bytes right after a function added in section D look like code, but these haven't been traced. Ends are upper bounds, and a gap may
hold several functions. Functions reached only through pointers may also be missing.

| Possible start | Upper bound |
|---|---|
| `08006F6C` | `08006FC8` |
| `0801119C` | `08011214` |
| `08021B24` | `08021B68` |
| `0802BD2C` | `0802BE04` |
| `0802DE28` | `0802DF1C` |
| `0802DF70` | `0802E140` |
| `0803613C` | `08036480` |
| `08F6BADC` | `08F6BB2C` |
| `08F6C968` | `08F6CCE0` |
| `08F72F98` | `08F73124` |
| `08F736A4` | `08F73958` |
| `08F8D908` | `08F8D958` |
| `08F8E794` | `08F8EB0C` |
| `08F919F0` | `08F91A14` |
| `08F927EC` | `08F928B8` |
| `08F95830` | `08F95CE4` |

## Not extent problems

Agents report these as matching except for jump-table addresses. They need linking at their EWRAM address, not a new boundary:
`sub_08F6CF14`, `sub_08F6FF40`, `sub_08F77A9C`, `sub_08F91894`, `sub_08F93C74`, `sub_08F9664C`, `sub_08F99AE8`.

## Applying the repairs

- **Don't hand-edit the layout.** Tested on a copy: it fixed only `sub_08025650`. It put wrong bytes in `sub_080235C0` and left
  `sub_08F6BBA0` misaligned, and it ignored the longer ends of `sub_0802971C` and `func_08F8F2E4`.
- **Repair the project database from the ROM instead.** This was done for section A with the app closed: matches went from 3,067 to
  3,073, no other function's data changed, and the 16 related matches rechecked still match.
- **Backup:** `~/Decomp-RetroReversing-backups/2026-12-24-before-boundary-repair` holds the databases and this folder (without
  `.git`) as they were before the repair.
- **Section B:** registered the same way, for 3,076 matches of 3,193 functions. Backup:
  `~/Decomp-RetroReversing-backups/2026-12-24-before-hidden-functions`.
- **Sections C and D:** registered the same way, for 3,084 matches of 3,292 functions. The 220 related matches rechecked still match.
  Backup: `~/Decomp-RetroReversing-backups/2026-12-24-before-missing-99`.
