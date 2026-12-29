extern u32 sub_08000278(void *, s32);
extern s32 sub_0800D8EC(void *);
extern s32 sub_0800D90C(void *);
extern u8 *getPlayerControlState(void *);
extern void handlePlayerVerticalInput(void *);

static inline u32 CallAt(u8 *arg0, u8 *base, s32 off) {
    u8 *q = base + off;
    s16 d = *(s16 *)q;
    return sub_08000278(arg0 + d, *(s32 *)(q + 4));
}

void sub_0802C8EC(void *arg0) {
    if (*(u8 *)(*(u8 **)((u8 *)arg0 + 0x1C0) + 0x28) != 0) {
        if (!((CallAt(arg0, *(u8 **)arg0, 0xC8) >> 5) & 1)
            || ((sub_0800D90C(arg0) << 24) != 0)) {
            CallAt(arg0, *(u8 **)arg0, 0x130);
        }
    } else {
        if (!((CallAt(arg0, *(u8 **)arg0, 0xC8) >> 4) & 1)
            || ((sub_0800D8EC(arg0) << 24) != 0)) {
            CallAt(arg0, *(u8 **)arg0, 0x130);
        }
    }
    handlePlayerVerticalInput(arg0);
    if ((getPlayerControlState(arg0)[8] >> 1) & 1) {
        CallAt(arg0, *(u8 **)arg0, 0x160);
    }
}
