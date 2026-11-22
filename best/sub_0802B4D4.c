extern u8 D_02005128;
extern s32 sub_08036DAC(s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_080162D8(s32, s32);
extern void sub_0802B1B0(s32, s32);
extern void sub_0800027C(u8 *, u8, s32);

u8 *sub_0802B4D4(u8 *o, u8 *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5, u8 arg6) {
    volatile s32 sp0, sp4;
    s32 i;
    u8 *p, *q, *v, *vt, *hdr;
    s32 t;

    *(u32 *)(o + 0x00) = (u32)&D_02005128;
    *(s32 *)(o + 0x04) = arg2;
    *(s32 *)(o + 0x08) = 0;
    *(s32 *)(o + 0x0C) = 0;
    *(s32 *)(o + 0x10) = arg4;
    *(s32 *)(o + 0x14) = arg5;
    *(u8 **)(o + 0x18) = arg1;
    *(s32 *)(o + 0x24) = 0;
    *(u8 *)(o + 0x28) = 0;
    *(u8 *)(o + 0x29) = 0;
    *(u8 *)(o + 0x2A) = arg6;

    hdr = *(u8 **)(*(u8 **)(o + 0x18) + 0x178);
    sp0 = *(s32 *)hdr;
    sp4 = *(s32 *)(hdr + 4);
    *(u8 **)(o + 0x08) = (u8 *)sub_08036DAC(arg2 * 4);
    *(u8 **)(o + 0x0C) = (u8 *)sub_08036DAC(arg2 * 8);

    for (i = 0; i < arg2; i++) {
        if (*(u8 *)(o + 0x2A) != 0) {
            p = *(u8 **)(o + 0x08) + i * 4;
            t = sub_08036DBC(0x3C);
            *(s32 *)p = sub_080162D8(t, *(s32 *)(*(u8 **)(*(u8 **)(o + 0x18) + 0x1C0) + 8));
            sub_0802B1B0(*(s32 *)p, *(s32 *)(*(u8 **)(*(u8 **)(o + 0x18) + 0x1C0) + 0xC));
            v = *(u8 **)p;
            vt = *(u8 **)(v + 0x30);
            sub_0800027C(v + *(s16 *)(vt + 0x18), *(u8 *)(*(u8 **)(*(u8 **)(o + 0x18) + 0x1C0) + 0x28), *(s32 *)(vt + 0x1C));
            v = *(u8 **)p;
            vt = *(u8 **)(v + 0x30);
            sub_0800027C(v + *(s16 *)(vt + 0x20), *(u8 *)(*(u8 **)(*(u8 **)(o + 0x18) + 0x1C0) + 0x29), *(s32 *)(vt + 0x24));
        } else {
            p = *(u8 **)(o + 0x08) + i * 4;
            *(s32 *)p = sub_080162D8(sub_08036DBC(0x3C), arg3[i]);
        }
        q = *(u8 **)(o + 0x0C) + i * 8;
        *(s32 *)q = sp0;
        *(s32 *)(q + 4) = sp4;
    }
    *(s32 *)(o + 0x1C) = sp0;
    *(s32 *)(o + 0x20) = sp4;
    *(s32 *)(o + 0x24) = arg5;
    return o;
}
