s64 sub_08F8F268(s32, s32);
s32 sub_08F8F276(s32 a, s32 b) {
    return sub_08F8F268(a, b) >> 32;
}

typedef void (*fn_t)(void);
void _call_via_r10_08F8F2A8(fn_t f) { f(); }
void _call_via_r11_08F8F2AC(fn_t f) { f(); }
void _call_via_r12_08F8F2B0(fn_t f) { f(); }
