/* identical to enqueueMultibootLinkSendWord (matched), with its names changed by decompdecomp */
typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf gMpLinkSendQueue;
s32 enqueueMpLinkSendWord(volatile u16 arg) {
    s32 ret = 0;
    s32 full;
    s32 size;
    s32 count;
    *(vu16 *)0x04000208 = ret;
    size = gMpLinkSendQueue.size;
    count = gMpLinkSendQueue.count;
    full = (size == count);
    if (full == 0) {
        volatile u16 *p = &arg;
        s32 head = gMpLinkSendQueue.head;
        gMpLinkSendQueue.buf[head] = *p;
        gMpLinkSendQueue.head = (head + 1) & (size - 1);
        gMpLinkSendQueue.count = count + 1;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
