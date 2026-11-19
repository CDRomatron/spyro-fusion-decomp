/* sub_0802B898 */
extern s32 sub_0802512C(s32);
extern s32 sub_08025140(s32);
extern s32 D_02006F84;
void sub_0802B898(s32 *o) {
    s32 *p = &D_02006F84;
    s32 *q = &D_02006F84;
    s32 a = o[0] - sub_08025140(*p);
    s32 b = o[1] - sub_0802512C(*q);
    o[0] = a >> 8;
    o[1] = b >> 8;
}

/* sub_0802B460 */
extern u32 D_020050F8;
extern u32 D_02006F7C;
void sub_0802B460(u8 *o, s32 v, s32 *src) {
    s32 a, b;
    u8 *p;
    *(u32 *)(o + 0) = (u32)&D_020050F8;
    a = src[0];
    b = src[1];
    *(u32 *)(o + 4) = a;
    *(u32 *)(o + 8) = b;
    a = *(s32 *)&D_02006F7C;
    *(u32 *)(o + 0xC) = a;
    b = *(s32 *)((u8 *)&D_02006F7C + 4);
    *(u32 *)(o + 0x10) = b;
    *(u32 *)(o + 0x14) = a;
    *(u32 *)(o + 0x18) = b;
    *(u32 *)(o + 0x1C) = 0;
    *(u32 *)(o + 0x20) = v;
    p = o + 0x24;
    *p++ = 0;
    *p = 0;
}
