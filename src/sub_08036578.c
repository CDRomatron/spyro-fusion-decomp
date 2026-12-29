void resetLink(void);
extern u8 D_0200A0EC;
void sub_08036578(void) {
    resetLink();
    D_0200A0EC = 1;
}

extern s32 D_0200AE30;
extern u32 D_0200AE38[];
void sub_080001DC(s32) __attribute__((noreturn));
void _call_via_r0(u32 fn);
void sub_08036DC8(s32 arg) {
    while (D_0200AE30 > 0) {
        D_0200AE30--;
        _call_via_r0(D_0200AE38[D_0200AE30]);
    }
    sub_080001DC(arg);
}

extern s32 D_0200AE30;
extern s32 D_0200AE38b[32];
s32 sub_08036DFC(s32 arg0) {
    s32 n = D_0200AE30;
    if (n > 0x1F) return -1;
    D_0200AE38b[n] = arg0;
    D_0200AE30 = n + 1;
    return 0;
}

typedef struct {
    u16 *buf;
    s32 unk4;
    s32 head;
    s32 count;
    s32 size;
} RingBuf;
extern RingBuf gLinkSendQueue;
s32 sub_08035C4C(u16 arg) {
    s32 full;
    s32 ret = 0;
    *(vu16 *)0x04000208 = 0;
    full = (gLinkSendQueue.size == gLinkSendQueue.count);
    if (full == 0) {
        s32 head = gLinkSendQueue.head;
        gLinkSendQueue.buf[head] = arg;
        gLinkSendQueue.head = (head + 1) & (gLinkSendQueue.size - 1);
        gLinkSendQueue.count++;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
