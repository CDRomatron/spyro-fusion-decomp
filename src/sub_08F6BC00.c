s32 sub_08F6CCE0(void);
u16 sub_08F6D402(void);
s32 sub_08F6C478(u16);

void sub_08F6BC00(void)
{
    u16 v = 0;
    if (sub_08F6CCE0() == 0)
        v = sub_08F6D402();
    sub_08F6C478((v & 0x1FFF) | 0xA000);
}
