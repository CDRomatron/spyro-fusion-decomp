void multibootResetLink(void);

void sub_08F6CD78(void) {
    if (*(u8 *)0x03001604 != 0) {
        *(u8 *)0x03001604 = 0;
        multibootResetLink();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)0x04000128 = 0;
    }
}
