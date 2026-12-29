s32 sub_080364B4(void);
u16 getRandomNumber(void);
s32 sub_08035C4C(u16);

void sub_08018268(void)
{
    u16 v = 0;
    if (sub_080364B4() == 0)
        v = getRandomNumber();
    sub_08035C4C((v & 0x1FFF) | 0xA000);
}
