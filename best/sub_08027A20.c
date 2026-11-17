s32 sub_0800027C(u8 *, s32, s32);
void sub_0800B124(s32, s32);
void sub_0800C54C(u8 *, s32);
void sub_0801B210(s32 *);
s32 sub_0802B0DC(void *, s32, s32);
s32 sub_08027750(void *);
s32 sub_080279B0(void *);
s32 sub_08027378(void *);
void sub_080017B4(s32, s32);

void sub_08026DA4(u8 *arg0, s32 arg1) {
    s32 *r2;
    s32 *r1;
    *(s32 *)arg0 = 0x02004C38;
    sub_0801B210(*(s32 **)(arg0 + 0x50));
    r2 = *(s32 **)(arg0 + 0x50);
    if (r2 != NULL) {
        r1 = (s32 *)r2[0];
        sub_0800027C((u8 *)r2 + *(s16 *)((u8 *)r1 + 8), 3, r1[3]);
    }
    if (*(s32 *)(arg0 + 0x4C) != 0) {
        sub_0800B124(*(s32 *)(arg0 + 0x4C), 3);
    }
    sub_0800C54C(arg0, arg1);
}

void sub_08027970(u8 *arg0) {
    s32 r1;
    s32 r5;
    u8 *p;
    u8 *q;
    r1 = *(s32 *)(arg0 + 0x308);
    r5 = *(s32 *)(arg0 + 0x2E4);
    p = arg0 + 0x1EC;
    if (*(s32 *)(p + 8) != r1) {
        sub_0802B0DC(p, r1, 0);
    }
    q = arg0 + 0x258;
    if (*(s32 *)(q + 8) != r5) {
        sub_0802B0DC(q, r5, 0);
    }
}

void sub_08027A20(u8 *arg0) {
    s32 *p;
    p = (s32 *)(arg0 + 0x250);
    if (*p != 0) {
        *p = *p - 1;
    }
    sub_08027750(arg0);
    sub_080279B0(arg0);
}

void sub_08027A44(void *arg0, s32 arg1) {
    sub_08027378(arg0);
    sub_080017B4(arg1, 0x400);
}
