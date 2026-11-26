void sub_08F94704(void *, s32, s32, s32);
u32 sub_08F8DED8(void *, s32);
void sub_08F93B38(void *, s32, s32, s32);
s32 sub_08F954C8(void *);
void sub_08F954DC(s32, s32, s32);
s32 sub_08F98180(s32);
s32 sub_08F96BE0(u8 *, u8 *, u8 *, u8 *);
s32 sub_08F935E0(u8 *, s32);
extern u8 D_02010AE8[];
extern u8 D_020077B0[];
void *sub_08F94300(u8 *o, s32 a1, s32 a2) {
    s32 i, j, k, x, y;
    sub_08F94704(o, a1, a2, 1);
    *(u32 *)o = 0x03000BEC;
    *(u32 *)(o + 0x120) = (u16)sub_08F8DED8(o + 0x18, 0x708);
    sub_08F93B38((void *)0x030024B0, *(u32 *)0x03000660 + (4 - a2) * 32, 0, 1);
    for (i = 0; i < sub_08F954C8((void *)0x03002158); i++) {
        sub_08F954DC(a2, i, 0);
        *(u32 *)(o + 0x100 + i * 8) = *(u32 *)(0x0200E908 + i * 8);
        *(u32 *)(o + 0x104 + i * 8) = *(u32 *)(0x0200E90C + i * 8);
    }
    for (j = 7; j >= 0; j--) {
        u8 *p = o + 0x1C;
        x = *(s32 *)p + (u16)sub_08F8DED8(o + 0x18, *(s32 *)(p + 8));
        y = *(s32 *)(p + 4) + (u16)sub_08F8DED8(o + 0x18, *(s32 *)(p + 0xC));
        sub_08F98180(100);
        k = sub_08F96BE0(D_02010AE8, (u8 *)&x, p, o + 0x18);
        sub_08F935E0(o + 0x64, k);
    }
    for (k = 0; k < sub_08F954C8((void *)0x03002158); k++) {
        switch (*(s32 *)(o + 0x44 + k * 4) - 1) {
        case 0: break;
        case 1: break;
        case 2: break;
        case 3: break;
        case 4: break;
        default: break;
        }
    }
    return o;
}
