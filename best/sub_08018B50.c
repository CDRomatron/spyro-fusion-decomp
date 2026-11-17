void sub_08018AB4(void *, void *);
s32 sub_08000260(s32, s32);
void sub_080001AC(s32, s32, s32);
void *sub_08031A60(s32);

void sub_08018B3C(void *arg0, void *arg1) {
    s32 t;
    s32 u;

    t = ((s32 *)arg1)[1];
    u = ((s32 *)arg1)[0];
    *(s32 *)((u8 *)arg0 + 0x20) = u;
    *(s32 *)((u8 *)arg0 + 0x24) = t;
    sub_08018AB4(arg0, (u8 *)arg0 + 0x20);
}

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

void sub_08018B18(void *arg0, s32 *arg1) {
    s32 x5;
    s32 x6;
    s32 dx;
    s32 dy;

    x5 = *(s32 *)((u8 *)arg0 + 0x10);
    x6 = *(s32 *)((u8 *)arg0 + 0x14);
    dx = arg1[0] - x5;
    dy = arg1[1] - x6;
    arg1[0] = x5 + ((*(s32 *)((u8 *)arg0 + 0x5C) * dx) >> 8);
    arg1[1] = x6 + ((*(s32 *)((u8 *)arg0 + 0x60) * dy) >> 8);
}

void *sub_08018784(void *arg0, u32 *arg1) {
    u8 *b;
    u32 v;

    *(s32 *)arg0 = 0x020034F0;
    b = sub_08031A60(0x101C);
    *(u8 **)((u8 *)arg0 + 4) = b;
    v = *arg1 >> 8;
    *(u32 **)b = (u32 *)((u8 *)arg1 + 4);
    *(u32 *)(b + 4) = v;
    *(u32 *)(b + 8) = v;
    *(s32 *)(b + 0xC) = 0;
    *(s32 *)(b + 0x10) = -1;
    *(s32 *)(b + 0x14) = 0;
    *(u8 *)(b + 0x18) = 0;
    *(u8 *)(b + 0x19) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    return arg0;
}
