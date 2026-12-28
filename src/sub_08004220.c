extern u8 D_0803C954[];
void sub_0800DBAC(void *);
void sub_0801B5F8(void *);

void sub_08004220(u8 *o) {
    if (**(u8 **)(o + 0x1C0) != 0 && (o[0x15C] << 31) == 0) {
        sub_0801B5F8(D_0803C954);
        sub_0800DBAC(o);
    }
}
