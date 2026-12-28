extern u8 D_020070BC;
extern s32 D_020070C0;
extern s32 D_020070C4;

void sub_0802E470(void) {
    if (D_020070BC != 0) {
        D_020070C4 = D_020070C0;
        D_020070BC = 0;
    }
}
