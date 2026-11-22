extern s32 D_020070C4;
s32 sub_0802B0A0(void *);

struct AnimAF { u8 pad[0x15]; u8 count; u8 flags; };
struct TimerAF {
    u8 done;
    u8 pad[3];
    s32 mode;
    struct AnimAF *anim;
    s32 frame;
    s32 end;
};

void sub_0802AF90(struct TimerAF *t) {
    s32 now = D_020070C4;
    if (now >= t->end) {
        switch (t->mode) {
        case 0: {
            s32 f = t->frame;
            struct AnimAF *a = t->anim;
            if (f == a->count - 1) {
                if (a->flags & 1)
                    t->frame = 0;
                else
                    t->done = 1;
            } else {
                t->frame = f + 1;
            }
            break;
        }
        case 1:
            if (t->frame == 0) {
                if (t->anim->flags & 1)
                    t->frame = t->anim->count - 1;
                else
                    t->done = 1;
            } else {
                t->frame = t->frame - 1;
            }
            break;
        case 2:
        default:
            return;
        }
        t->end += sub_0802B0A0(t);
        if (now > t->end)
            t->end = now + sub_0802B0A0(t);
    }
}
