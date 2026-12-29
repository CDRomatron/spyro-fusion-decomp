void resetMpLink(void);

void sub_08F8EBA4(void) {
    if (*(u8 *)0x0300132C != 0) {
        *(u8 *)0x0300132C = 0;
        resetMpLink();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)((u8 *)0x04000134 - 0xC) = 0;
    }
}
