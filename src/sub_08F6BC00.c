s32 getMultibootLinkLocalPlayerId(void);
u16 sub_08F6D402(void);
s32 enqueueMultibootLinkSendWord(u16);

void sub_08F6BC00(void)
{
    u16 v = 0;
    if (getMultibootLinkLocalPlayerId() == 0)
        v = sub_08F6D402();
    enqueueMultibootLinkSendWord((v & 0x1FFF) | 0xA000);
}
