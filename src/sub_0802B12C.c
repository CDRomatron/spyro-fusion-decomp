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

void sub_0802B120(struct Timer *t, struct Anim *a)
{
    if (a != 0)
        t->anim = a;
}

void sub_0802B12C(struct Timer *t, s32 n)
{
    t->end = n * 2 - t->end + sub_0802B0A0(t);
}

s32 sub_0802B144(struct Timer *t)
{
    s32 r = 0;
    if (t->end - D_020070C4 <= 1)
        r = 1;
    return r;
}

void playSpriteAnimation(struct Timer *t, struct Anim *a, s32 mode)
{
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
    t->end = D_020070C4 + sub_0802B0A0(t);
}
