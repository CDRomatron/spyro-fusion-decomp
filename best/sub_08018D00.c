void sub_08031650(s32);
void sub_08036DA4(void);
void sub_08036DB4(void *);
void sub_0800027C(void *, s32, s32);
void sub_08018C50(s32 *);

void sub_08018E14(void *arg0, s32 arg1) {
    u8 *inner;
    u8 *p;

    *(s32 *)((u8 *)arg0 + 0x68) = 0x02003550;
    sub_08031650(*(s32 *)((u8 *)arg0 + 0x64));
    p = *(u8 **)((u8 *)arg0 + 0x30);
    if (p != NULL) {
        inner = *(u8 **)(p + 0xC);
        sub_0800027C(p + *(s16 *)(inner + 8), 3, *(s32 *)(inner + 0xC));
    }
    p = *(u8 **)((u8 *)arg0 + 0x40);
    if (p != NULL) {
        inner = *(u8 **)(p + 0xC);
        sub_0800027C(p + *(s16 *)(inner + 8), 3, *(s32 *)(inner + 0xC));
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) != 0) {
        sub_08036DA4();
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

void sub_08018D40(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;

    v = arg0[2];
    if (v < arg1) {
        do {
            sub_08018C50(arg0);
            v = arg0[2] = arg0[2] + 1;
        } while (v < arg1);
    }
    v = arg0[3];
    if (v > arg2) {
        do {
            sub_08018C50(arg0);
            v = arg0[3] = arg0[3] - 1;
        } while (v > arg2);
    }
}

void sub_08018D00(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    void *p;

    while (arg0[2] > arg1) {
        v = arg0[2] - 1;
        arg0[2] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x38), v, *(s32 *)((u8 *)p + 0x3C));
    }
    while (arg0[3] < arg2) {
        v = arg0[3] + 1;
        arg0[3] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x38), v, *(s32 *)((u8 *)p + 0x3C));
    }
}

void sub_08018CBC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    void *p;

    while (arg0[0] > arg1) {
        v = arg0[0] - 1;
        arg0[0] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x40), v, *(s32 *)((u8 *)p + 0x44));
    }
    while (arg0[1] < arg2) {
        v = arg0[1] + 1;
        arg0[1] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x40), v, *(s32 *)((u8 *)p + 0x44));
    }
}
