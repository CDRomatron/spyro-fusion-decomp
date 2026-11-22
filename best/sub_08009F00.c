extern u8 D_0805DC1C[];
extern u8 D_080E88C4[];
extern s32 sub_08029B0C(s32, void *, s32);
extern s32 sub_08031824(void *, void *, s32);
extern s32 sub_0800027C(void *, void *, s32);
extern s32 sub_08001504(void *, void *);
extern s32 sub_0801B5F8(void *);
extern s32 sub_08027128(void *, void *);
extern s32 sub_08027B6C(void *, s32);
extern s32 sub_08027BD8(void *);
extern s32 sub_08027BE4(void *);
extern s32 sub_08029C8C(void);
extern s32 sub_08030F18(void *);
void sub_08009F00(u8 *arg0, u8 *arg1, u8 *arg2) {
    s32 state = *(s32 *)(arg1 + 0x168); s32 w;
    switch (state) {
    case 0:
        w = *(s32 *)(arg2 + 0x168);
        if (w == 2) { if (arg0[0x6C] != 0) break; sub_08027128(arg1, arg2); }
        else if (w == 7) {
            s32 r = sub_08030F18(arg1);
            s32 d = (*(u8 *)(arg2 + 0x174) + *(u8 *)(arg1 + 0x174)) << 7;
            if ((s8)sub_08031824((void *)r, arg2 + 0x178, d) == 0) break;
            if (arg0[0x6C] != 0) break;
            if (arg0[0x6D] != 0) break;
            sub_08029B0C(sub_08029C8C(), (void *)&D_080E88C4, 0x100);
            sub_08027BE4(arg1);
            arg0[0x6C] = 1;
            if ((s8)sub_08027BD8(arg1) != 0 && arg0[0x6D] == 0) sub_0801B5F8(D_0805DC1C);
        }
        break;
    case 5:
        w = *(s32 *)(arg2 + 0x168);
        if (w == 2) { u8 *p = *(u8 **)(arg1 + 0); u8 *q = p + 0xC8; sub_0800027C(arg1 + *(s16 *)q, arg2, *(s32 *)(q + 4)); }
        break;
    case 7:
        w = *(s32 *)(arg2 + 0x168);
        if (w == 0) {
            s32 r = sub_08030F18(arg1);
            if ((s8)sub_08027B6C(arg2, r) == 0) break;
            if (arg0[0x6C] != 0) break;
            if (arg0[0x6D] == 0) { sub_08029B0C(sub_08029C8C(), (void *)&D_080E88C4, 0x100); sub_08027BE4(arg2); arg0[0x6C] = 1; }
            if ((s8)sub_08027BD8(arg2) != 0 && arg0[0x6D] == 0) sub_0801B5F8(D_0805DC1C);
        } else if (w == 2) {
            if ((*(u8 *)(arg1 + 0x15C) << 31) != 0) break;
            sub_08001504(arg2, arg1);
        }
        break;
    }
}
