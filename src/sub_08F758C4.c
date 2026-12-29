extern s32 D_030028FC;
extern s32 D_03003100;
extern s32 D_03003104;
extern s32 D_03003108;
extern s32 D_0300310C;
extern u8 D_080000B2;
void sub_08F6D420(s32, s32, s32);
void sub_08F7593C(void);
void _call_via_r0_08F6D454(void *);

void sub_08F758C4(void) {
    sub_08F6D420(0x05000000, D_030028FC, 0x400);
}

void sub_08F759B8(s32 a, s32 b) {
    D_03003108 = b;
    D_0300310C = a;
    D_03003100 = 3;
    sub_08F7593C();
}

void sub_08F75A04(void) {
    s32 *st = &D_03003100;
    if (*st != 0) {
        if (*st < 0) return;
        if (*st > 3) return;
        {
            s32 *cur = &D_03003104;
            if (*cur < D_03003108) {
                *cur += D_0300310C;
                if (*cur > D_03003108)
                    *cur = D_03003108;
            }
            if (*cur > D_03003108) {
                *cur -= D_0300310C;
                if (*cur < D_03003108)
                    *cur = D_03003108;
            }
            if (*cur == 0)
                *st = 0;
        }
    }
}

s32 checkMpSoftResetRequest(void) {
    if (D_080000B2 == 0x96) {
        _call_via_r0_08F6D454((void *)0x08000000);
        return 1;
    }
    return 0;
}
