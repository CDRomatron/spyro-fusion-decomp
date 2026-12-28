extern void sub_08028E1C(void);
extern s32 sub_080091D0(void *, s32, s32);
extern s32 sub_08009284(void *, s32, s32);
s32 sub_0800B45C(s32 *arg0, s32 arg1) {
    u8 *r5;
    sub_08028E1C();
    *arg0 = 0x020025D0;
    r5 = (u8 *)arg0 + 0x40;
    sub_08009284(r5, 0x0805DA5C, 0xE10);
    sub_080091D0(r5, 2, 0xE10);
    return arg0;
}
