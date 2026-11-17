s32 sub_08007350();
s32 sub_08007418(void) {
    s32 r = 0;
    if (sub_08007350() == 0xC8) {
        r = 1;
    }
    return r;
}

s32 sub_08001D88();
s32 sub_08007440(void) {
    return sub_08001D88() ^ 1;
}

void sub_08001F64(s32, s32);
void sub_08007324(s32 arg0, s32 arg1) {
    sub_08001F64(arg0, arg1);
    sub_08001F64(arg0 + 8, arg1);
}

extern u32 D_0805F844[];
extern u8 D_02006F7C[];
extern u32 D_020050B8[];
void _0802B3F4(void);
void sub_080162D8(void *, s32);
void sub_08016154(void *, void *, void *, s32);

void sub_08007608(u8 *arg0) {
    u8 sp4[0x34];
    _0802B3F4();
    sub_080162D8(sp4, D_0805F844[*(u32 *)(*(u8 **)(arg0 + 0x28) + 8)]);
    sub_08016154(sp4, arg0 + 4, D_02006F7C, 0);
    *(u32 *)(sp4 + 0x34 - 0) = 0;
}
