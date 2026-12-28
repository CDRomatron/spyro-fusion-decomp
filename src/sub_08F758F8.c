extern u8 D_030025D4[], D_03002768[], D_03002900[];
void sub_08F7181C(void *, void *);
void sub_08F758F8(void) {
    sub_08F7181C(D_03002768, D_03002900);
    sub_08F7181C(D_030025D4, D_03002900 + 0x200);
}
