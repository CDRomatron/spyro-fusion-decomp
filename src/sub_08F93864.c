extern s32 D_03002100;
extern void *D_03002104[];
void sub_08F93864(s32 x) {
    s32 n = D_03002100;
    if (n <= 7) {
        D_03002104[n] = (void *)x;
        D_03002100 = n + 1;
    }
}
