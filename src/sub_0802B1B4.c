struct AnimB { u8 pad[0x14]; u8 f14; u8 f15; u8 f16; };
struct TimerB { u8 done; u8 pad[3]; s32 mode; struct AnimB *anim; s32 frame; s32 f10; u8 pad2[0x18]; s32 f2C; };
extern s32 sub_0802B0A0(struct TimerB *);
void sub_0802B1B4(struct TimerB *t, s32 n) {
    t->f10 += sub_0802B0A0(t);
    if (n > t->f10)
        t->f10 = n + sub_0802B0A0(t);
}
