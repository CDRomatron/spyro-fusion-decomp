extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern void sub_08014CA8(s32, s32);
extern s32 getGameProgress(void);

void sub_0801331C(u8 *arg0) {
    s32 flag = 1;
    s32 i = 0;
    s32 j;
    s32 next;
    do {
        j = 7;
        next = i + 1;
        goto inner_test;
inner:
        j++;
inner_test:
        if (j <= 11) {
            if (sub_08014BE8(getGameProgress(), i, j, 0) <= 2) {
                flag = 0;
            } else {
                goto inner;
            }
        }
        i = next;
    } while (i <= 3);
    if (flag != 0) {
        sub_08014CA8(getGameProgress(), 4);
    }
}
