extern s32 D_02009FE0, D_02009FE4;
extern u8 *D_020097D8;
extern u8 D_020097DC[], D_02009BE0[];
void sub_080001F4(s32, void *, void *);
void sub_080001F8(s32, void *, void *);
void sub_08034C88(void) {
    switch (D_02009FE0) {
    case 0:
        break;
    case 1:
        sub_080001F4(D_02009FE4, D_020097DC, D_02009BE0);
        D_020097D8 = D_02009BE0;
        break;
    case 2:
        sub_080001F8(D_02009FE4, D_020097DC, D_02009BE0);
        D_020097D8 = D_02009BE0;
        break;
    }
}
