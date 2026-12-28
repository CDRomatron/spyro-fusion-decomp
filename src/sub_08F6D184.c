extern u8 D_03001D28[];
extern u8 D_06010000[];
extern u8 D_0300170C[];
void sub_08F6D3A8(void *, void *, s32, s32);

void sub_08F6D184(void) {
    sub_08F6D3A8(D_03001D28, D_06010000, 0x400, 2);
    sub_08F6D3A8(D_0300170C, (void *)0x06000000, 0x400, 1);
}
