extern s32 D_03002E70;
extern u32 D_03002E78[];
void sub_08F8F210(s32) __attribute__((noreturn));
void _call_via_r0_08F8F280(u32 fn);
void sub_08F97DE4(s32 code) {
    while (D_03002E70 > 0) {
        D_03002E70--;
        _call_via_r0_08F8F280(D_03002E78[D_03002E70]);
    }
    sub_08F8F210(code);
}
