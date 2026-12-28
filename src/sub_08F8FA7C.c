extern u8 D_0300083C[];
extern s32 D_03000674[];
extern u8 D_0201157C[];
extern u8 D_02011864[];
extern s32 D_0200E628[];

void sub_08F9ADFC(void);
s32 sub_08F91A8C(void *, s32);
s32 sub_08F8FC50(void *, s32);
s32 sub_08F8FC8C(void *, s32);
void sub_08F9633C(void *, s32, s32);
void sub_08F920F4(void *, s32);
void *sub_08F98180(s32);

void *sub_08F8FA7C(u8 *o, u8 *src, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u8 *p64;
    u8 *p9C;
    u8 *pD4;
    void *alloc;
    s32 v0, v1;
    s32 zero;
    s32 c;
    u8 *p;
    u8 *p2;
    s32 *base1;
    s32 *base2;

    sub_08F9ADFC();
    *(u32 *)o = (u32)D_0300083C;
    v0 = *(s32 *)src;
    v1 = *(s32 *)(src + 4);
    *(s32 *)(o + 0x04) = v0;
    *(s32 *)(o + 0x08) = v1;
    *(s32 *)(o + 0x0C) = a2;
    *(s32 *)(o + 0x10) = a3;
    *(s32 *)(o + 0x14) = a4;
    *(s32 *)(o + 0x18) = a5;
    *(s32 *)(o + 0x1C) = a6;
    *(s32 *)(o + 0x20) = a7;
    p = o + 0x24;
    zero = 0;
    *(u8 *)p = zero;
    *(s32 *)(o + 0x28) = zero;
    p2 = p + 8;
    base1 = D_03000674;
    c = *(s32 *)(o + 0x0C);
    sub_08F91A8C(p2, base1[c]);
    p64 = o + 0x64;
    sub_08F91A8C(p64, (s32)D_0201157C);
    p9C = o + 0x9C;
    sub_08F91A8C(p9C, (s32)D_02011864);
    pD4 = o + 0xD4;
    *(s32 *)pD4 = zero;
    if ((sub_08F8FC50(o, *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4)) << 0x18) == 0) {
        *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4) =
            sub_08F8FC8C(o, *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4));
    }
    base2 = D_0200E628;
    sub_08F9633C(p64, base2[*(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4)], 0);
    sub_08F920F4(p64, 1);
    sub_08F9633C(p9C, (s32)D_02011864, 2);
    if (a8 != 0) {
        alloc = sub_08F98180(0x38);
        *(s32 *)pD4 = sub_08F91A8C(alloc, a8);
    }
    return o;
}
