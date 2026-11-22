extern s32 D_03003100;
extern s32 D_03003104;
extern s32 D_03003108;
extern s32 D_0300310C;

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
