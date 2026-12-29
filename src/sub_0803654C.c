void resetLink(void);

void sub_0803654C(void) {
    if (*(u8 *)0x0200A0EC != 0) {
        *(u8 *)0x0200A0EC = 0;
        resetLink();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)((u8 *)0x04000134 - 0xC) = 0;
    }
}
