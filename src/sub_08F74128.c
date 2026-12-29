struct AnimB { u8 pad[0x14]; u8 f14; u8 f15; u8 f16; };
struct TimerB { u8 done; u8 pad[3]; s32 mode; struct AnimB *anim; s32 frame; s32 end; u8 pad2[8]; s32 f1C; s32 f20; };
extern s32 D_030015D8;
void sub_08F73F98(struct TimerB *, s32);

void sub_08F740D0(struct TimerB *t, struct AnimB *a) {
    if (a != 0)
        t->anim = a;
}

void playMpSpriteAnimation(struct TimerB *t, struct AnimB *a, s32 mode) {
    sub_08F740D0(t, a);
    t->mode = mode;
    switch (mode) {
    case 0:
    case 2:
        sub_08F73F98(t, 0);
        break;
    case 1:
        sub_08F73F98(t, t->anim->f15 - 1);
        break;
    }
    t->done = 0;
    t->end = D_030015D8 + (t->anim->f14 + 1);
}

void sub_08F74128(struct TimerB *t, s32 v) {
    t->f1C = v;
}

void sub_08F7412C(struct TimerB *t, s32 v) {
    t->f20 = v;
}
