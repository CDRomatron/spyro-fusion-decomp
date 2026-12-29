void GaxIrqHandler(void);
extern u8 D_02000EC8;
void sub_08029D60(void) {
    if (D_02000EC8 != 0) GaxIrqHandler();
}

void sub_08F8EEC0(void);
void renderMpGaxAudioFrame(void);
void sub_08F99464(void);
void sub_08F95F28(u32 *o) {
    s32 v = 0;
    if (*o == 1) v = 1;
    if (v != 0) {
        *o = 2;
        sub_08F8EEC0();
        renderMpGaxAudioFrame();
        sub_08F99464();
    }
}
