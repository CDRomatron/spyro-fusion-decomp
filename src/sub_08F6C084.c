extern u8 D_030011C4[];
extern s32 D_03000630, D_030011C0;
void sub_08F6D424(void *, s32, s32);
void sub_08F6C084(void) {
    sub_08F6D424(D_030011C4, 0x200, 0x400);
    D_03000630 = 0;
    D_030011C0 = 0;
}
