void sub_080368EC(void);
void sub_0803B2F8(s32 *, s32, s32);
void sub_08000288(void);
void sub_0801A194(void *arg0) {
    s32 *a;
    s32 b;
    s32 r2;
    sub_080368EC();
    *(s16 *)0x04000208 = 0;
    a = (s32 *)*(u32 **)((u8 *)arg0 + 4);
    b = 0x02000000;
    r2 = *(s32 *)((u8 *)arg0 + 8);
    if (r2 < 0) r2 += 3;
    sub_0803B2F8(a, b, ((u32)(r2 << 9) >> 0xB) | 0x04000000);
    sub_08000288();
}
