extern u32 D_02006924;
extern void sub_08005F08(u32, s32);
extern u8 sub_0800DC50(u32, s32 *);

u8 sub_08016F2C(u32 a, s32 *p) {
    u8 r = 0;
    switch (p[1]) {
    case 0x26:
        break;
    case 0x3F:
        sub_08005F08((u32)&D_02006924, 6);
        r = 1;
        break;
    default:
        r = sub_0800DC50(a, p);
        break;
    }
    return r;
}
