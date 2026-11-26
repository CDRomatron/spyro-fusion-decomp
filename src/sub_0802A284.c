extern s32 D_02006FE0[];
extern s32 D_02000ED4;
void sub_0802A284(s32 v) {
    s32 i, j;
    for (i = 0; i < D_02000ED4; i++) {
        if (D_02006FE0[i] == v) {
            D_02006FE0[i] = 0;
            for (j = i + 1; j < D_02000ED4; j++)
                D_02006FE0[j - 1] = D_02006FE0[j];
            D_02000ED4--;
            D_02006FE0[D_02000ED4] = 0;
        }
    }
}
