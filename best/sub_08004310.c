void sub_0802B0DC(s32, s32, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0800032C(s32, void *);
void sub_08003D78(void *);
void sub_08003C54(void *);

void sub_08004358(void *arg0) {
    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB5C, 0);
    *(s32 *)((u8 *)arg0 + 0x20C) = 3;
}

void sub_08004310(void *arg0) {
    s32 buf[3];

    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB2C, 0);
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)((u8 *)arg0 + 0x1BC), buf);
    sub_08003D78(arg0);
    *(s32 *)((u8 *)arg0 + 0x20C) = 5;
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
