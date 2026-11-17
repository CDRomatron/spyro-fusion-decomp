void sub_08018C50(s32 *);
void sub_08018B50(s32 *);
void sub_08018BE4(void *, u16);
s32 sub_08000260(s32, s32);
void sub_0802E304(void *, u16);

void sub_08018D40(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp;

    temp = arg0[2];
    if (temp < arg1) {
        do {
            sub_08018C50(arg0);
            temp = arg0[2] + 1;
            arg0[2] = temp;
        } while (temp < arg1);
    }
    temp = arg0[3];
    if (temp > arg2) {
        do {
            sub_08018C50(arg0);
            temp = arg0[3] - 1;
            arg0[3] = temp;
        } while (temp > arg2);
    }
}

void sub_08018C14(s32 *arg0, s32 arg1) {
    s32 t6;
    s32 i;
    s32 idx;
    u16 *row;
    u16 val;

    t6 = sub_08000260(arg1, arg0[0x50 / 4]);
    i = arg0[2];
    while (i <= arg0[3]) {
        idx = sub_08000260(i, ((s32 *)arg0[0x30 / 4])[1]);
        row = ((u16 **)((s32 *)arg0[0x30 / 4])[0])[idx];
        val = row[t6];
        sub_08018BE4(arg0, val);
        i++;
    }
}

void sub_08018BE4(void *arg0, u16 arg1) {
    u8 *e;

    if (arg1 != 0) {
        e = *(u8 **)((u8 *)arg0 + 0x2C) + arg1 * 8;
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 0));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 2));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 4));
        sub_0802E304(*(void **)((u8 *)arg0 + 0x28), *(u16 *)(e + 6));
    }
}

void sub_08018BA8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;

    while (arg0[0x15] > arg1) {
        v = arg0[0x15] - 1;
        arg0[0x15] = v;
        arg0[0x16] = arg0[0x16] - 1;
        sub_08018B50(arg0);
    }
    while (arg0[0x16] < arg2) {
        v = arg0[0x15] + 1;
        arg0[0x15] = v;
        arg0[0x16] = arg0[0x16] + 1;
        sub_08018B50(arg0);
    }
}
