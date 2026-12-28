extern u8 D_030010C0[];
void sub_08F70928(void *);
void sub_08F6BADC(void) {
    u8 *p = D_030010C0;
    sub_08F70928(p);
    p += 0x30;
    sub_08F70928(p);
    sub_08F70928(p + 0x30);
    p += 0x60;
    sub_08F70928(p);
}
