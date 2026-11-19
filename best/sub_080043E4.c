void sub_0802B0DC(s32, s32, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0800032C(s32, void *);
void sub_08003C54(void *);
void sub_080041B8(void *);
void sub_08000278(void *, s32);

void sub_08004358(void *arg0) {
    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB5C, 0);
    *(s32 *)((u8 *)arg0 + 0x20C) = 3;
}

void sub_080043E4(void *arg0) {
    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AA6C, 0);
    if (*(s32 *)((u8 *)arg0 + 0x1E4) != -1) {
        sub_08003C54(arg0);
    }
    *(s32 *)((u8 *)arg0 + 0x20C) = 1;
}

void sub_08004420(void *arg0) {
    s32 buf[3];

    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB14, 0);
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)((u8 *)arg0 + 0x1BC), buf);
    *(s32 *)((u8 *)arg0 + 0x20C) = 6;
}

void sub_08004254(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 0x208) - 1;
    *(s32 *)((u8 *)arg0 + 0x208) = n;
    if (n == 0) {
        u8 *e;
        *(s32 *)((u8 *)arg0 + 0x204) = *(s32 *)((u8 *)arg0 + 0x204) + 1;
        sub_080041B8(arg0);
        e = *(u8 **)arg0 + 0xC8;
        sub_08000278((u8 *)arg0 + *(s16 *)e, *(s32 *)(e + 4));
    }
}
