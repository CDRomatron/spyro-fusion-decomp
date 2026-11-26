void sub_0803BCFC(void *, s32, s32);
void sub_0803057E(void);
extern void *const D_0800E468[];
void func_0800E42C(u32 a, s32 b, u8 *c) {
    u8 buf[0x44];
    s32 r = 0;
    sub_0803BCFC(buf + 0x1c, 0, 0x20);
    if (c == 0) c = buf + 0x1c;
    if (a > 0x119) sub_0803057E();
    goto *D_0800E468[a];
}
