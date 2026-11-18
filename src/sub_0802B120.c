struct AnimB { u8 pad[0x14]; u8 f14; u8 f15; u8 f16; };
struct TimerB { u8 done; u8 pad[3]; s32 mode; struct AnimB *anim; s32 frame; u8 pad2[0x18]; s32 f2C; };

extern s64 sub_0800025C(s32, s32);
extern s32 sub_0802B0A0(struct TimerB *);

void sub_0802B120(struct TimerB *t, struct AnimB *a) {
    if (a != 0)
        t->anim = a;
}

void sub_0802B184(struct TimerB *t) {
    s32 f = t->frame;
    struct AnimB *a = t->anim;
    if (f == a->f15 - 1) {
        if (a->f16 & 1)
            t->frame = 0;
        else
            t->done = 1;
    } else {
        t->frame = f + 1;
    }
}

s32 sub_0802B0A0(struct TimerB *t) {
    s32 v = (t->anim->f14 + 1) << 8;
    s32 p = t->f2C;
    if (p != 100)
        v = sub_0800025C(100 * v, p);
    return v >> 8;
}

void sub_0802B1B4(struct TimerB *t, s32 n) {
    s32 v = t->frame + sub_0802B0A0(t);
    t->frame = v;
    if (n > v)
        t->frame = n + sub_0802B0A0(t);
}
