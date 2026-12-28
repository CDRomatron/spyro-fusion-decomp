typedef void (*Fn0800)(void);
extern Fn0800 D_00A0FE94[];
extern void sub_0803BCFC(void *, s32, s32);
extern void sub_0803057E(void);
void func_0800E42C(u32 a, s32 b, s32 c)
{
    u8 buf[0x44];
    s32 cc = c;
    sub_0803BCFC(buf + 0x1C, 0, 0x20);
    if (cc == 0) cc = (s32)(buf + 0x1C);
    if (a > 0x119) sub_0803057E();
    goto *D_00A0FE94[a];
}
