typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf gMultibootLinkSendQueue;
s32 enqueueMultibootLinkSendWord(volatile u16 arg) {
    s32 ret = 0;
    s32 full;
    s32 size;
    s32 count;
    *(vu16 *)0x04000208 = ret;
    size = gMultibootLinkSendQueue.size;
    count = gMultibootLinkSendQueue.count;
    full = (size == count);
    if (full == 0) {
        volatile u16 *p = &arg;
        s32 head = gMultibootLinkSendQueue.head;
        gMultibootLinkSendQueue.buf[head] = *p;
        gMultibootLinkSendQueue.head = (head + 1) & (size - 1);
        gMultibootLinkSendQueue.count = count + 1;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
