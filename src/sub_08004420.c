void sub_0802B0DC(s32, s32, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0800032C(s32, void *);
void sub_08004420(void *arg0) {
    s32 buf[3];
    sub_0802B0DC(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB14, 0);
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)((u8 *)arg0 + 0x1BC), buf);
    *(s32 *)((u8 *)arg0 + 0x20C) = 6;
}
