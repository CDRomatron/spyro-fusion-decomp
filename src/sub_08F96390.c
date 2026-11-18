struct AnimB { u8 pad[0x14]; u8 f14; u8 f15; u8 f16; };
struct TimerB { u8 done; u8 pad[3]; s32 mode; struct AnimB *anim; s32 frame; s32 end; s32 pauseTime; u8 pad2[4]; s32 f1C; s32 f20; s32 f24; };

void sub_08F96330(struct TimerB *t, struct AnimB *a) {
    if (a != 0)
        t->anim = a;
}

void sub_08F96388(struct TimerB *t, s32 v) {
    t->f1C = v;
}

void sub_08F9638C(struct TimerB *t, s32 v) {
    t->f20 = v;
}

void sub_08F96390(struct TimerB *t, s32 v) {
    t->f24 = v;
}
