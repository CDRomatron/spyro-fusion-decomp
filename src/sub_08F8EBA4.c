void sub_08F8E2F4(void);

void sub_08F8EBA4(void) {
    if (*(u8 *)0x0300132C != 0) {
        *(u8 *)0x0300132C = 0;
        sub_08F8E2F4();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)((u8 *)0x04000134 - 0xC) = 0;
    }
}
