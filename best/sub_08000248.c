typedef void (*fn_t)(void);

void sub_0800025C(void);

void sub_0800024C(void) {
    ((fn_t)0x03000B38)();
}

void sub_08000248(void) {
    ((fn_t)0x03000A6C)();
}

void sub_08000244(void) {
    ((fn_t)0x03000B7C)();
}

s32 sub_0800026A(void) {
    s64 r = ((s64 (*)(void))sub_0800025C)();
    return (s32)(r >> 32);
}
