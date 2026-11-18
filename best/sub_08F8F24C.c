extern u32 D_03000640;

u32 sub_08F8F22E(void) {
    u32 v = D_03000640 * 0x41C64E6D + 0x3039;
    D_03000640 = v;
    return v >> 17;
}

void sub_08F8F228(u32 v) {
    D_03000640 = v;
}

void sub_08F8F24C(void) {
    ((void (*)(void))0x0300035C)();
}

void sub_08F8F250(void) {
    ((void (*)(void))0x03000388)();
}
