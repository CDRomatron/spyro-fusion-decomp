/* identical to sub_08F75A04 (matched), with its names changed by decompdecomp */
extern s32 D_03002E48;
extern s32 D_03002E4C;
extern s32 D_03002E50;
extern s32 D_03002E54;

void sub_08F97A9C(void) {
    s32 *st = &D_03002E48;
    if (*st != 0) {
        if (*st < 0) return;
        if (*st > 3) return;
        {
            s32 *cur = &D_03002E4C;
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
