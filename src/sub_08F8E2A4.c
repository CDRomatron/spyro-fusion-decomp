/* identical to sub_08F6C478 (matched), with its names changed by decompdecomp */
typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf D_03001308;
s32 sub_08F8E2A4(volatile u16 arg) {
    s32 ret = 0;
    s32 full;
    s32 size;
    s32 count;
    *(vu16 *)0x04000208 = ret;
    size = D_03001308.size;
    count = D_03001308.count;
    full = (size == count);
    if (full == 0) {
        volatile u16 *p = &arg;
        s32 head = D_03001308.head;
        D_03001308.buf[head] = *p;
        D_03001308.head = (head + 1) & (size - 1);
        D_03001308.count = count + 1;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
