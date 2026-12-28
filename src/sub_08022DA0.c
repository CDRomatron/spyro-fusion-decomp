s32 sub_08000260(s32 a, s32 b);
extern s32 sub_0802E244(void *, s32);

void sub_08022DA0(u8 *arg0, s32 arg1) {
    s32 sp0;
    s32 base;
    s32 w;
    u8 *d0;
    u8 *d1;
    s32 r8;
    s32 r7;
    u16 *rowp;
    u16 v;
    u16 *ent;
    s32 r5;

    sp0 = sub_08000260(arg1, *(s32 *)(arg0 + 0x50));
    base = (arg1 * 2) & (*(s32 *)(arg0 + 0x3C) - 1);
    w = *(s32 *)(arg0 + 0x38);
    d0 = (u8 *)(*(s32 *)(arg0 + 0x6C) + base * w);
    d1 = d0 + w;

    for (r8 = *(s32 *)(arg0 + 0x08); r8 <= *(s32 *)(arg0 + 0x0C); r8++) {
        r7 = (r8 * 2) & (*(s32 *)(arg0 + 0x38) - 1);
        rowp = (u16 *)((u32 *)(*(u32 **)(arg0 + 0x30))[0])[sub_08000260(r8, (*(u32 **)(arg0 + 0x30))[1])];
        v = rowp[sp0];
        if (v == 0) {
            *(u16 *)(d0 + r7) = v;
            *(u16 *)(d1 + r7) = v;
        } else {
            ent = (u16 *)(*(u8 **)(arg0 + 0x2C) + v * 8);
            r5 = sub_0802E244(*(s32 *)(arg0 + 0x28), ent[0]);
            *(u16 *)(d0 + r7) = (u16)((sub_0802E244(*(s32 *)(arg0 + 0x28), ent[1]) << 8) | r5);
            r5 = sub_0802E244(*(s32 *)(arg0 + 0x28), ent[2]);
            *(u16 *)(d1 + r7) = (u16)((sub_0802E244(*(s32 *)(arg0 + 0x28), ent[3]) << 8) | r5);
        }
    }
}
