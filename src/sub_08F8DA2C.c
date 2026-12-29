/* identical to sub_08F6BC00 (matched), with its names changed by decompdecomp */
s32 getMpLinkLocalPlayerId(void);
u16 mpRand(void);
s32 enqueueMpLinkSendWord(u16);

void sub_08F8DA2C(void)
{
    u16 v = 0;
    if (getMpLinkLocalPlayerId() == 0)
        v = mpRand();
    enqueueMpLinkSendWord((v & 0x1FFF) | 0xA000);
}
