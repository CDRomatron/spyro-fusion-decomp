void sub_0802F9DC(void *, s32, s32, u8);
void sub_0802B0DC(s32, s32, s32);
void sub_0802FB48(void *);

void *sub_0800BA70(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    volatile u8 sp0;
    sp0 = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)((u8 *)arg0 + 0x000) = 0x020027E0;
    *(s32 *)((u8 *)arg0 + 0x1E0) = 0x64;
    *(u8 *)((u8 *)arg0 + 0x15C) = (u8)((*(u8 *)((u8 *)arg0 + 0x15C) & -0x21) | 0x20);
    return arg0;
}

void *sub_0800B8B0(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    volatile u8 sp0;
    sp0 = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)((u8 *)arg0 + 0x000) = 0x02002718;
    *(s32 *)((u8 *)arg0 + 0x1DC) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E0) = 0;
    *(s32 *)((u8 *)arg0 + 0x1E4) = 0;
    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x082A2100, 0);
    return arg0;
}

void sub_0800B894(void *arg0) {
    s32 v;
    v = *(s32 *)((u8 *)arg0 + 0x1E0);
    if (v > 0) {
        *(s32 *)((u8 *)arg0 + 0x1E0) = v - 1;
    }
    sub_0802FB48(arg0);
}

void *sub_0800B7E0(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    volatile u8 sp0;
    sp0 = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)((u8 *)arg0 + 0x000) = 0x02002650;
    *(s32 *)((u8 *)arg0 + 0x1E4) = 0;
    return arg0;
}
