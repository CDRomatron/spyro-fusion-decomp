/* identical to sub_08036578 (matched), with its names changed by decompdecomp */
void D_08F8E2F4(void);
extern u8 D_0200A0EC;
void sub_08F8EBD0(void) {
    D_08F8E2F4();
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
extern RingBuf D_0200A0C8;
s32 sub_08035C4C(u16 arg) {
    s32 full;
    s32 ret = 0;
    *(vu16 *)0x04000208 = 0;
    full = (D_0200A0C8.size == D_0200A0C8.count);
    if (full == 0) {
        s32 head = D_0200A0C8.head;
        D_0200A0C8.buf[head] = arg;
        D_0200A0C8.head = (head + 1) & (D_0200A0C8.size - 1);
        D_0200A0C8.count++;
        ret = 1;
    }
    *(vu16 *)0x04000208 = 1;
    return ret;
}
