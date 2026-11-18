typedef void (*fn_t)(void);

void sub_08F8F25C(void) { ((fn_t)0x03000350)(); }
void sub_08F8F268(void) { ((fn_t)0x030003C4)(); }

s64 sub_08F8F260(s32, s32);
s32 sub_08F8F26C(s32 a, s32 b) {
    return sub_08F8F260(a, b) >> 32;
}

s32 sub_08F8F276(s32 a, s32 b) {
    return ((s64 (*)(s32, s32))sub_08F8F268)(a, b) >> 32;
}
