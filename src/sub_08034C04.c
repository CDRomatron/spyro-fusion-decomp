extern s32 D_02009FE0, D_02009FE4, D_02009FE8, D_02009FEC;
void sub_08034C04(void) {
    s32 mode = D_02009FE0;
    if (mode == 0) return;
    if (mode < 0) return;
    if (mode > 2) return;
    if (D_02009FE4 < D_02009FE8) {
        D_02009FE4 += D_02009FEC;
        if (D_02009FE4 > D_02009FE8) D_02009FE4 = D_02009FE8;
    }
    if (D_02009FE4 > D_02009FE8) {
        D_02009FE4 -= D_02009FEC;
        if (D_02009FE4 < D_02009FE8) D_02009FE4 = D_02009FE8;
    }
    if (D_02009FE4 == 0) D_02009FE0 = D_02009FE4;
}
