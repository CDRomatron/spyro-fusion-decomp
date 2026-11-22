struct AnimB { u8 pad[0x14]; u8 f14; u8 f15; u8 f16; };
struct TimerB { u8 done; u8 pad[3]; s32 mode; struct AnimB *anim; s32 frame; s32 f10; u8 pad2[0x18]; s32 f2C; };
extern s32 sub_0800025C(s32, s32);
s32 sub_0802B0A0(struct TimerB *t) {
    s32 v = (t->anim->f14 + 1) << 8;
    s32 p = t->f2C;
    if (p != 100)
        v = sub_0800025C(100 * v, p);
    return v >> 8;
}
