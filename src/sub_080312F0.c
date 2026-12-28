extern u32 D_020070EC[];
void sub_080312F0(void) {
    s32 i;
    vu32 *dst = (vu32 *)0x04000010;
    u32 *src = D_020070EC;
    for (i = 0; i < 4; i++) {
        u32 v;
        do { do { v = src[i]; } while (0); } while (0);
        *dst++ = v;
    }
}
