extern void sendLinkCommand(s32);
void setTradeState(u8 *o, s32 a) {
    sendLinkCommand((a & 0x3FF) | 0x400);
    *(s32 *)(o + 0x34) = a;
}
