void sub_08035C9C(void);

void sub_0803654C(void) {
    if (*(u8 *)0x0200A0EC != 0) {
        *(u8 *)0x0200A0EC = 0;
        sub_08035C9C();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)((u8 *)0x04000134 - 0xC) = 0;
    }
}
