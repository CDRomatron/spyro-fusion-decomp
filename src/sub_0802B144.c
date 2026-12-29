s32 sub_0802B0A0(void *);
extern s32 D_020070C4;

struct Anim { u8 pad[0x15]; u8 count; };
struct Timer {
    u8 done;
    u8 pad[3];
    s32 mode;
    struct Anim *anim;
    s32 frame;
    s32 end;
};

s32 sub_0802B144(struct Timer *t)
{
    s32 now = D_020070C4;
    s32 r = 0;
    if (t->end - now <= 1)
        r = 1;
    return r;
}

void playSpriteAnimation(struct Timer *t, struct Anim *a, s32 mode)
{
    s32 now;
    if (a != 0)
        t->anim = a;
    t->mode = mode;
    switch (mode) {
    case 0:
    case 2:
        t->frame = 0;
        break;
    case 1:
        t->frame = t->anim->count - 1;
        break;
    }
    t->done = 0;
    now = D_020070C4;
    t->end = now + sub_0802B0A0(t);
}
