typedef void (*fn_t)(void);

void sub_08000250(void) {
    ((fn_t)0x03000B44)();
}

void sub_0800025C(void) {
    ((fn_t)0x03000BB8)();
}

void sub_08000254(void) {
    ((fn_t)0x03000BC8)();
}

s32 sub_08000260(void) {
    s64 r = ((s64 (*)(void))sub_08000254)();
    return (s32)(r >> 32);
}
