extern void sub_0802FDA0(void *, s32, void *);
extern s32 sub_0800DC54(void *, s32, void *);

u8 sub_080303E4(void *arg0, void *arg1) {
    s32 r7 = 0;
    s32 r5;
    s32 r4;
    u8 sp[16];
    u8 *p1, *p2, *p3, *p4, *p5;
    s32 idx, off, h;

    p1 = *(u8 **)((u8 *)arg0 + 0x1C0);
    idx = *(s32 *)(p1 + 0xC);
    p2 = *(u8 **)(p1 + 8);
    p3 = *(u8 **)(p2 + 0);
    off = *(s32 *)(p2 + 4);
    p4 = (u8 *)(idx * 2 + off);
    h = *(u16 *)p4 * 0x2C;
    p5 = *(u8 **)(p3 + 4) + h;
    r5 = (s32)*(u8 **)(p5 + 0x18);
    r4 = **(u8 **)(p5 + 0x14);

    while (r4 != 0) {
        sub_0802FDA0(arg0, r5, sp);
        if ((sub_0800DC54(arg0, arg1, sp) << 24) != 0) {
            r7 = 1;
            break;
        }
        r5 += 8;
        r4--;
    }
    return r7;
}
