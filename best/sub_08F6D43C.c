typedef void (*fn_t)(void);

void sub_08F6D430(void) {
    ((fn_t)0x03000350)();
}

s64 sub_08F6D434(s32, s32);
s32 sub_08F6D440(s32 a, s32 b) {
    return sub_08F6D434(a, b) >> 32;
}

void sub_08F6D43C(void) {
    ((fn_t)0x030003C4)();
}

s64 sub_08F6D43C_(s32, s32);
s32 sub_08F6D44A(s32 a, s32 b) {
    return ((s64 (*)(s32, s32))sub_08F6D43C)(a, b) >> 32;
}
