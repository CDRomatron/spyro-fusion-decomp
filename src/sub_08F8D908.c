extern u8 D_03000DE8[];
void sub_08F92648(void *);
void sub_08F8D908(void) {
    u8 *p = D_03000DE8;
    sub_08F92648(p);
    p += 0x30;
    sub_08F92648(p);
    sub_08F92648(p + 0x30);
    p += 0x60;
    sub_08F92648(p);
}
