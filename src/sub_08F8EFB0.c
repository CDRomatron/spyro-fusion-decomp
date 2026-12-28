extern u8 D_03001A50[];
extern u8 D_06010000[];
extern u8 D_03001434[];
void sub_08F8F1D4(void *, void *, s32, s32);

void sub_08F8EFB0(void) {
    sub_08F8F1D4(D_03001A50, D_06010000, 0x400, 2);
    sub_08F8F1D4(D_03001434, (void *)0x06000000, 0x400, 1);
}
