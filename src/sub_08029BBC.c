void GaxIrqHandler(void);
extern u8 D_02000EC8;
void sub_08029D60(void) {
    if (D_02000EC8 != 0) GaxIrqHandler();
}

void waitForVBlank(void);
void updateGaxMixFrame(void);
void sub_080388DC(void);
void sub_08029BBC(u32 *o) {
    s32 v = 0;
    if (*o == 1) v = 1;
    if (v != 0) {
        *o = 2;
        waitForVBlank();
        updateGaxMixFrame();
        sub_080388DC();
    }
}
