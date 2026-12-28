void sub_0802E304(void *, s32);
void sub_08018BE4(void *arg0, s32 arg1) {
    u8 *e;
    if (arg1 != 0) {
        e = *(u8 **)((u8 *)arg0 + 0x2C) + arg1 * 8;
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 0));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 2));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 4));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 6));
    }
}

void sub_08018B50(void *, s32);
void sub_08018BA8(void *arg0, s32 arg1, s32 arg2) {
    s32 a = *(s32 *)((u8 *)arg0 + 0x54);
    s32 b;
    while (a > arg1) {
        a--;
        *(s32 *)((u8 *)arg0 + 0x54) = a;
        b = *(s32 *)((u8 *)arg0 + 0x58) - 1;
        *(s32 *)((u8 *)arg0 + 0x58) = b;
        sub_08018B50(arg0, 0);
    }
    b = *(s32 *)((u8 *)arg0 + 0x58);
    while (b < arg2) {
        a = *(s32 *)((u8 *)arg0 + 0x54) + 1;
        *(s32 *)((u8 *)arg0 + 0x54) = a;
        b++;
        *(s32 *)((u8 *)arg0 + 0x58) = b;
        sub_08018B50(arg0, 0);
    }
}

s32 sub_08000260(s32, s32);
void sub_080001AC(s32, s32, s32);
void sub_08018B50(void *arg0, s32 arg1) {
    u8 *t;
    s32 r4;
    s32 r5;
    s32 idx;

    if (*(u8 *)((u8 *)arg0 + 0x34) != 0) {
        r5 = *(s32 *)((u8 *)arg0 + 0x40);
        r4 = sub_08000260(arg1, *(s32 *)((u8 *)arg0 + 0x4C));
        t = *(u8 **)((u8 *)arg0 + 0x30);
        idx = sub_08000260(arg1, ((s32 *)t)[1]);
        sub_080001AC(r5, r4, ((s32 *)(*(s32 **)t))[idx]);
        return;
    }
    r4 = *(s32 *)((u8 *)arg0 + 0x40);
    t = *(u8 **)((u8 *)arg0 + 0x30);
    idx = sub_08000260(arg1, ((s32 *)t)[1]);
    sub_080001AC(r4, arg1, ((s32 *)(*(s32 **)t))[idx]);
}

void sub_08018AB4(void *, void *);
void sub_08018B3C(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg0 + 0x20) = *(s32 *)((u8 *)arg1 + 0);
    *(s32 *)((u8 *)arg0 + 0x24) = *(s32 *)((u8 *)arg1 + 4);
    sub_08018AB4(arg0, (u8 *)arg0 + 0x20);
}
