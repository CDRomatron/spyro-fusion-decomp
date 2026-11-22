/* identical to sub_08F6CD78 (matched), with its names changed by decompdecomp */
void sub_08035C9C(void);

void sub_0803654C(void) {
    if (*(u8 *)0x03001604 != 0) {
        *(u8 *)0x03001604 = 0;
        sub_08035C9C();
        *(u16 *)0x04000134 = 0x8000;
        *(u16 *)0x04000128 = 0;
    }
}
