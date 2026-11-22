extern u8 D_02006C18[];
void sub_08018530(void *);
void sub_08018144(void) {
    u8 *p = D_02006C18;
    sub_08018530(p);
    p += 0x30;
    sub_08018530(p);
    sub_08018530(p + 0x30);
    p += 0x60;
    sub_08018530(p);
}
