s32 D_08F9755C(void *, void *, s32);
s32 sub_08F95DA0(void);
void sub_08F95FFC(s32, void *, s32);
s32 mpGetWinner(void *);
s32 mpGetPlayerScore(void *, s32);
void mpSetPlayerScore(void *, s32, s32);
void sub_08F96C8C(void *);

void sub_08F90428(u8 *arg0, u8 *arg1) {
    s32 r4, v;
    if ((u8)D_08F9755C(arg0 + 4, arg1 + 4, 0xB0 << 5) != 0) {
        sub_08F95FFC(sub_08F95DA0(), (void *)0x0200F4A8, 0x80 << 1);
        if (mpGetWinner((void *)0x03002158) == -1) {
            r4 = *(s32 *)(arg0 + 0xC4);
            v = mpGetPlayerScore((void *)0x03002158, r4) - 1;
            if (v < 0) v = 0;
            mpSetPlayerScore((void *)0x03002158, r4, v);
            *(u32 *)(arg0 + 0xCC) = (*(u32 *)(arg0 + 0xCC) & 0xFFFE0001) | 0x5A;
        }
        sub_08F96C8C(arg1);
    }
}
