typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf D_0200A0C8;
s32 sub_08035C4C(volatile u16 arg) {
    s32 ret = 0;
    s32 full;
    s32 size;
    s32 count;
    *(vu16 *)0x04000208 = ret;
    size = D_0200A0C8.size;
    count = D_0200A0C8.count;
    full = (size == count);
    if (full == 0) {
        volatile u16 *p = &arg;
        s32 head = D_0200A0C8.head;
        D_0200A0C8.buf[head] = *p;
        D_0200A0C8.head = (head + 1) & (size - 1);
        D_0200A0C8.count = count + 1;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
