/* identical to sub_08F6BC00 (matched), with its names changed by decompdecomp */
s32 sub_08F8EB0C(void);
u16 sub_08F8F22E(void);
s32 sub_08F8E2A4(u16);

void sub_08F8DA2C(void)
{
    u16 v = 0;
    if (sub_08F8EB0C() == 0)
        v = sub_08F8F22E();
    sub_08F8E2A4((v & 0x1FFF) | 0xA000);
}
