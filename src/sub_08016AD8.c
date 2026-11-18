extern s32 *D_02006C00;
void sub_08036DB4(s32);
void sub_08016AF8(void) {
    sub_08036DB4((s32)D_02006C00);
    D_02006C00 = 0;
}
extern u8 D_05000020[];
s32 sub_0803B2F8(s32 *, s32, void *);
void sub_08016AD8(void) {
    s32 sp0 = 0;
    sub_0803B2F8(&sp0, (s32)D_02006C00, D_05000020);
}
s32 sub_08016ACC(s32 x) {
    if (x < 0) x += 0x1F;
    return x >> 5;
}
void sub_08016A94(s32 arg0, s32 arg1) {
    s32 idx;
    s32 sh;
    s32 *p;
    if (arg0 > 0) {
        idx = arg0 >> 5;
        sh = arg0 - (idx << 5);
        p = *(s32 **)0x02006C00;
        p += idx;
        *p |= arg1 << sh;
    }
}
