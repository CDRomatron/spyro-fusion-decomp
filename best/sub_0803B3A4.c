void _call_via_r0(s32);
void sub_08036DFC(void *);
void sub_0803B37C(void);
void sub_0803B3A4(void) {
    s32 *var_r2;
    s32 *var_r4;
    s32 var_r1;
    s32 var_r5;
    s32 base = 0x0803C730;

    var_r1 = *(s32 *)base;
    if (var_r1 == -1) {
        var_r1 = 0;
        if (*(s32 *)(base + 4) != 0) {
            var_r2 = (s32 *)(base + 4);
            do {
                var_r2 += 1;
                var_r1 += 1;
            } while (*var_r2 != 0);
        }
    }
    var_r5 = var_r1;
    if (var_r5 != 0) {
        var_r4 = (s32 *)(base + var_r5 * 4);
        do {
            _call_via_r0(*var_r4);
            var_r4 -= 1;
            var_r5 -= 1;
        } while (var_r5 != 0);
    }
    sub_08036DFC(&sub_0803B37C);
}
