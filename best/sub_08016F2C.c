typedef struct { s32 a, b, c; } Triple;

void sub_0802F9DC(void *, s32, s32, u8);
void sub_0802FC68(void *);
void sub_08000278(void *, s32);
s32 sub_0800DC50(s32);
void sub_08005F08(s32, s32);
s32 sub_08005F04(s32);
void sub_08016C1C(void *, s32);
void sub_080302B4(void *, void *, s32);
void sub_0802FB48(void *);

u8 sub_08016F2C(s32 arg0, s32 *arg1) {
    u8 r = 0;
    s32 v = arg1[1];
    if (v != 0x26) {
        if (v == 0x3F) {
            sub_08005F08(0x02006924, 6);
            r = 1;
        } else {
            r = sub_0800DC50(arg0);
        }
    }
    return r;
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

void *sub_080170B8(void *arg0, s32 arg1, s32 arg2, u8 arg3, u8 arg4) {
    u8 sp0;
    u8 *p;

    p = &sp0;
    *p = arg4;
    sub_0802F9DC(arg0, arg1, arg2, arg3);
    *(s32 *)arg0 = 0x02002FA8;
    return arg0;
}

void sub_08016D7C(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x1DC);
    Triple loc;

    if (sub_08005F04(0x02006924) != *p) {
        sub_08016C1C(arg0, sub_08005F04(0x02006924));
    }
    if (*p == 2) {
        loc = *(Triple *)0x0805E048;
        sub_080302B4(arg0, &loc, 0);
    }
    sub_0802FB48(arg0);
}
