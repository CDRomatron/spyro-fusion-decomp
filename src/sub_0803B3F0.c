extern s32 D_0200AEB8;
void sub_0803B3A4(void);

void sub_0803B3F0(void) {
    if (D_0200AEB8 == 0) {
        D_0200AEB8 = 1;
        sub_0803B3A4();
    }
}
