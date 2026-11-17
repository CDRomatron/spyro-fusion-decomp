u16 sub_08000248(s32 x);
s32 sub_0800025C(s32 x, u16 y);

void sub_080017B4(void *arg0, s32 arg1) {
    s32 *p = (s32 *)((u8 *)arg0 + 0x1E0);
    s32 a = p[0];
    s32 b = p[1];
    s32 s;
    u16 r = sub_08000248((a * a) + (b * b));
    s = (sub_0800025C(0x10000, r) * arg1) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1E0) = (*(s32 *)((u8 *)arg0 + 0x1E0) * s) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1E4) = (*(s32 *)((u8 *)arg0 + 0x1E4) * s) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1F4) = arg1;
}
