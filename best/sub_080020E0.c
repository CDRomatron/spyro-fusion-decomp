void sub_0802FB48(void);
s32 sub_0802F9DC(void *a, s32 b, s32 c, u8 d);

void sub_0800211C(void *arg0) {
    s32 m = 0x11;
    sub_0802FB48();
    *((u8 *)arg0 + 0x15C) = (u8)(*((u8 *)arg0 + 0x15C) & -m);
}

void *sub_08002138(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 sp0;
    u8 *pa;
    u8 *ps;
    u8 v;

    pa = &arg4;
    ps = &sp0;
    *ps = *pa;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)((u8 *)arg0 + 0) = 0x020011A8;
    *(s32 *)((u8 *)arg0 + 0x1A4) = 0x19;
    v = *((u8 *)arg0 + 0x15C);
    v &= -3;
    v &= -5;
    *((u8 *)arg0 + 0x15C) = v;
    return arg0;
}

void sub_080020E0(void *arg0) {
    u32 var_r0;
    u8 temp_r0;
    u32 tmp;

    temp_r0 = *((u8 *)arg0 + 0xC);
    tmp = temp_r0 << 0x18;
    if (temp_r0 == 1) {
        *(s32 *)((u8 *)arg0 + 8) = *(s32 *)((u8 *)arg0 + 8) + 1;
        var_r0 = 0x80;
    } else {
        var_r0 = tmp >> 0x19;
    }
    *((u8 *)arg0 + 0xC) = (u8)var_r0;
}
