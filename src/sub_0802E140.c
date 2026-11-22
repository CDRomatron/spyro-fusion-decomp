extern u32 D_02006924;
extern void sub_08005F08(u32, s32);
extern u8 sub_0800DC50(u32);

u8 sub_0802E140(u32 a, s32 *p) {
    u8 r = 0;
    if (p[1] == 0x1C) {
        sub_08005F08((u32)&D_02006924, 6);
    } else {
        r = sub_0800DC50(a);
    }
    return r;
}
