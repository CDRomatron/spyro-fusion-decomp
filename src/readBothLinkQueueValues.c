s32 PopLinkQueue(s32, s32 *);
s32 readBothLinkQueueValues(u8 *arg0) {
    s32 v, a;
    PopLinkQueue(0, &v);
    a = v;
    PopLinkQueue(1, &v);
    return v | a;
}
