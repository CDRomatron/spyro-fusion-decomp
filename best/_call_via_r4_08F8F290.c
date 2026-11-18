s64 sub_08F8F260(s32, s32);
s32 sub_08F8F26C(s32 a, s32 b) {
    return sub_08F8F260(a, b) >> 32;
}

typedef void (*fn_t)(void);
void _call_via_r4_08F8F290(fn_t f) { f(); }
void _call_via_r5_08F8F294(fn_t f) { f(); }
void _call_via_r6_08F8F298(fn_t f) { f(); }
