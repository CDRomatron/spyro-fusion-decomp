void GaxIrqHandler(void);
extern u8 D_02000EC8;
void sub_08029D60(void) {
    if (D_02000EC8 != 0) GaxIrqHandler();
}

void sub_08F6D094(void);
void renderGaxAudioFrame(void);
void sub_08F77418(void);
void sub_08F73CC8(u32 *o) {
    s32 v = 0;
    if (*o == 1) v = 1;
    if (v != 0) {
        *o = 2;
        sub_08F6D094();
        renderGaxAudioFrame();
        sub_08F77418();
    }
}
