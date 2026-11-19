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

void sub_08018BE4_v(void *, s32);
s32 sub_08000260(s32, s32);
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

void sub_0800027C(void *, s32, s32);
void sub_08018CBC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    u8 *q;

    while (arg0[0] > arg1) {
        v = arg0[0] - 1;
        arg0[0] = v;
        q = *(u8 **)((u8 *)arg0 + 0x68);
        q = q + 0x40;
        sub_0800027C((u8 *)arg0 + *(s16 *)q, v, *(s32 *)(q + 4));
    }
    while (arg0[1] < arg2) {
        v = arg0[1] + 1;
        arg0[1] = v;
        q = *(u8 **)((u8 *)arg0 + 0x68);
        q = q + 0x40;
        sub_0800027C((u8 *)arg0 + *(s16 *)q, v, *(s32 *)(q + 4));
    }
}

typedef struct { u8 pad[0x10]; s16 delta; s16 idx; void (*fn)(void *); } VT24;
void sub_08019988(void);
void sub_08019B24(u8 *o) {
    u8 *p;
    VT24 *v;
    sub_08019988();
    p = *(u8 **)(o + 0x134);
    v = *(VT24 **)p;
    v->fn(p + v->delta);
}
