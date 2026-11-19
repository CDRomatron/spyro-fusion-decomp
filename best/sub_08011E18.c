extern s32 sub_08011524(s32);
extern void sub_0801200C(s32, s32);
extern u8 *D_020069F4;
extern void sub_0800E40C(s32, s32);
extern void sub_08012270(u8 *);

void sub_08012044(s32 o, s32 a) { sub_0801200C(o, sub_08011524(a)); }

s32 sub_08012258(u8 *arg0) {
    s32 a = *(s32 *)(*(u8 **)(arg0 + 8) + 0xC);
    s32 b = *(s32 *)(*(u8 **)(arg0 + 4) + 0xC);
    return (a + b) == 0;
}

void sub_08011E2C(void) {
    sub_0800E40C(*(s32 *)(*(u8 **)(D_020069F4 + 4) + 4), 0);
}

void sub_08011E18(void) {
    sub_08012270(*(u8 **)(D_020069F4 + 0x30));
}
