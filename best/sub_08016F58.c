void sub_0802F9DC(void *, s32, s32, u8);
void sub_0802FC68(void *);
void sub_08000278(void *, s32);
s32 sub_0800DC50(void *);
void sub_08005F08(s32, s32);

void *sub_080170B8(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 sp0;
    u8 *p;

    p = &sp0;
    *p = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)arg0 = 0x02002FA8;
    return arg0;
}

void *sub_08016F58(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 sp0;
    u8 *p;

    p = &sp0;
    *p = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)arg0 = 0x02002EE0;
    *(s32 *)((u8 *)arg0 + 0x1E0) = 0x64;
    *(s32 *)((u8 *)arg0 + 0x1A4) = 0x3E;
    return arg0;
}

void sub_0801722C(u8 *arg0) {
    u8 *P;
    u8 *S;

    if (*(s32 *)(*(u8 **)(arg0 + 0x1C0) + 0xC) > 0x22) {
        if (*(s32 *)(arg0 + 0x1DC) == 4) {
            P = *(u8 **)(arg0 + 0x1E0);
            S = *(u8 **)P;
            sub_08000278(P + *(s16 *)(S + 0x18), *(s32 *)(S + 0x1C));
        }
    }
    sub_0802FC68(arg0);
}

u8 sub_08016F2C(void *arg0, s32 *arg1) {
    s32 v = arg1[1];

    if (v == 0x26) {
        return 0;
    }
    if (v == 0x3F) {
        sub_08005F08(0x02006924, 6);
        return 1;
    }
    return (u8)sub_0800DC50(arg0);
}
