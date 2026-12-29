extern s32 sub_0802E408(s32, s32);
extern s32 sub_08036DB4(void *);
extern s32 sub_0800027C(void *, s32, s32);
extern s32 D_02004B18;
extern s32 gBaseObjectVtable;

void sub_08024B8C(u8 *arg0, s32 arg1) {
    s32 t0, t0_2;
    u8 *v, *v2, *v3, *v4;
    u8 *o2, *o3, *o4, *o5;

    *(s32 **)arg0 = &D_02004B18;
    t0 = *(s32 *)(arg0 + 0x40);
    if (t0 != 0) sub_0802E408(t0, 3);
    t0_2 = *(s32 *)(arg0 + 0x3C);
    if (t0_2 != 0) sub_0802E408(t0_2, 3);
    *(s32 *)(arg0 + 0x3C) = 0;
    *(s32 *)(arg0 + 0x40) = 0;

    o2 = *(u8 **)(arg0 + 0x2C);
    if (o2 != 0) {
        v = *(u8 **)(o2 + 0x68);
        sub_0800027C(o2 + *(s16 *)(v + 8), 3, *(s32 *)(v + 0xC));
    }
    o3 = *(u8 **)(arg0 + 0x30);
    if (o3 != 0) {
        v2 = *(u8 **)(o3 + 0x68);
        sub_0800027C(o3 + *(s16 *)(v2 + 8), 3, *(s32 *)(v2 + 0xC));
    }
    o4 = *(u8 **)(arg0 + 0x34);
    if (o4 != 0) {
        v3 = *(u8 **)(o4 + 0x68);
        sub_0800027C(o4 + *(s16 *)(v3 + 8), 3, *(s32 *)(v3 + 0xC));
    }
    o5 = *(u8 **)(arg0 + 0x38);
    if (o5 != 0) {
        v4 = *(u8 **)(o5 + 0x68);
        sub_0800027C(o5 + *(s16 *)(v4 + 8), 3, *(s32 *)(v4 + 0xC));
    }
    *(u8 **)(arg0 + 0x38) = 0;
    *(u8 **)(arg0 + 0x34) = 0;
    *(u8 **)(arg0 + 0x30) = 0;
    *(u8 **)(arg0 + 0x2C) = 0;
    *(s32 **)arg0 = &gBaseObjectVtable;
    if (arg1 & 1) sub_08036DB4(arg0);
}
