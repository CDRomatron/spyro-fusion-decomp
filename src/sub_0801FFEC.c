u8 *sub_0801E6C8(void *arg0);
u8 sub_0800D94C(void *arg0);
void sub_0801FC9C(void *arg0);
void sub_0801FFEC(u8 *arg0) {
    if ((sub_0801E6C8(arg0)[9] & 2) || (sub_0801E6C8(arg0)[9] & 1)) {
        if (!sub_0800D94C(arg0))
            sub_0801FC9C(arg0);
    }
}
