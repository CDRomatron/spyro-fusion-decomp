void sub_0802FB48(void);
s32 sub_0802F9DC(void *a, s32 b, s32 c, u8 d);

void sub_0800211C(void *arg0) {
    s32 m = 0x11;
    u8 v;
    sub_0802FB48();
    v = *((u8 *)arg0 + 0x15C);
    v &= -m;
    *((u8 *)arg0 + 0x15C) = v;
}

void *sub_08002138(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 sp0;
    u8 *ps;
    u8 v;

    ps = &sp0;
    *ps = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)((u8 *)arg0 + 0) = 0x020011A8;
    *(s32 *)((u8 *)arg0 + 0x1A4) = 0x19;
    v = *((u8 *)arg0 + 0x15C);
    v &= -3;
    v &= -5;
    *((u8 *)arg0 + 0x15C) = v;
    return arg0;
}
