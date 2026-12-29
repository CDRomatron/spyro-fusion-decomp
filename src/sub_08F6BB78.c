void enqueueMultibootLinkSendWord(u16 a);

void sub_08F6BB78(s32 arg0) {
    enqueueMultibootLinkSendWord((u16)(arg0 | -0x4000));
}
