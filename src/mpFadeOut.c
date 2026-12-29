/* identical to sub_08F759B8 (matched), with its names changed by decompdecomp */
extern s32 D_030028FC;
extern s32 D_03002E48;
extern s32 D_03003104;
extern s32 D_03002E50;
extern s32 D_03002E54;
extern u8 D_080000B2;
void sub_08F6D420(s32, s32, s32);
void sub_08F979D4(void);
void _call_via_r0_08F6D454(void *);

void sub_08F758C4(void) {
    sub_08F6D420(0x05000000, D_030028FC, 0x400);
}

void mpFadeOut(s32 a, s32 b) {
    D_03002E50 = b;
    D_03002E54 = a;
    D_03002E48 = 3;
    sub_08F979D4();
}

void sub_08F75A04(void) {
    s32 *st = &D_03002E48;
    if (*st != 0) {
        if (*st < 0) return;
        if (*st > 3) return;
        {
            s32 *cur = &D_03003104;
            if (*cur < D_03002E50) {
                *cur += D_03002E54;
                if (*cur > D_03002E50)
                    *cur = D_03002E50;
            }
            if (*cur > D_03002E50) {
                *cur -= D_03002E54;
                if (*cur < D_03002E50)
                    *cur = D_03002E50;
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
