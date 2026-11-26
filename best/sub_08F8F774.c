extern u8 D_0300065C[];
extern u8 D_03002158[];
extern void sub_08F94704(void *, s32, s32, s32);
extern s32 sub_08F8DED8(void *, s32);
extern void sub_08F93B38(s32, s32, s32, s32);
extern s32 sub_08F954C8(void *);
extern void sub_08F954DC(void *, s32, s32);
extern void *sub_08F98180(s32);
extern s32 sub_08F96C98(void *, void *, s32);
extern void sub_08F935E0(void *, s32);
extern void sub_08F90C04(void *, s32, s32);

void sub_08F8F774(u8 *o, s32 a1, s32 a2) {
    s32 i, j, idx, v, v2, res;
    void *p;
    s32 *h;
    u8 *q;
    sub_08F94704(o, a1, a2, 4);
    *(s32 *)o = 0x0300080C;
    h = (s32 *)(o + 0x120);
    q = o + 0x18;
    *h = (u16)sub_08F8DED8(q, 0xE10);
    h = (s32 *)(o + 0x124);
    *h = (u16)sub_08F8DED8(q, 0x708);
    sub_08F93B38(0x030024B0, *(s32 *)(D_0300065C + 4) + (4 - a2) * 32, 0, 1);
    for (i = 0; i < sub_08F954C8(D_03002158); i++) {
        idx = *(s32 *)(D_03002158 + 0x2C + i * 4);
        v = *(s32 *)(0x0200E600 + idx * 4);
        sub_08F954DC(D_03002158, i, v);
        *(s32 *)(o + 0x100 + i * 8) = *(s32 *)(0x0200E5E0 + i * 8);
        *(s32 *)(o + 0x124 + i * 8) = *(s32 *)(0x0200E5E4 + i * 8);
        p = sub_08F98180(0x54);
        v2 = *(s32 *)(0x0200E618 + i * 4);
        res = sub_08F96C98(p, o + 0x100 + i * 8, v2);
        sub_08F935E0(o + 0x64, res);
    }
    for (j = 0; j < sub_08F954C8(D_03002158); j++) {
        idx = *(s32 *)(D_03002158 + 0x2C + j * 4) - 1;
        switch (idx) {
        case 0:
        case 1:
        case 2:
        case 3:
            sub_08F90C04(*(void **)(*(u8 **)(o + 0x38) + j * 4), 1, -1);
            break;
        case 4:
            sub_08F90C04(*(void **)(*(u8 **)(o + 0x38) + j * 4), 1, -1);
            break;
        }
    }
}
