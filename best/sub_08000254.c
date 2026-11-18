s64 sub_08000254(s32, s32);
s32 sub_08000260(s32 a, s32 b) {
    return sub_08000254(a, b) >> 32;
}
typedef void (*fn_t)(void);
void sub_08000250(void) { ((fn_t)0x03000B44)(); }
void sub_0800025C(void) { ((fn_t)0x03000BB8)(); }
s64 sub_08000254(s32 a, s32 b) { return ((s64 (*)(s32, s32))0x03000BC8)(a, b); }
