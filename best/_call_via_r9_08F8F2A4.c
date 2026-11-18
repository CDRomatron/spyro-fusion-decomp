extern u32 D_03000640;
u32 sub_08F8F22E(void) {
    u32 v = D_03000640 * 0x41C64E6D + 0x3039;
    D_03000640 = v;
    return v >> 17;
}

typedef void (*fn_t)(void);
void _call_via_r7_08F8F29C(fn_t f) { f(); }
void _call_via_r8_08F8F2A0(fn_t f) { f(); }
void _call_via_r9_08F8F2A4(fn_t f) { f(); }
