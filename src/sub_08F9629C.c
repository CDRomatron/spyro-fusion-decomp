/* identical to sub_08F7403C (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad[0x14];
    u8 b14, b15, b16;
} AnimDef;

typedef struct {
    u8 done;
    u8 pad1[3];
    s32 mode;
    AnimDef *def;
    s32 frame;
    s32 time;
} Anim;

void sub_08F73F98(Anim *a, s32 frame);
void sub_08F73F78(Anim *a, s32 now);
extern s32 D_030015D8;

void sub_08F73F9C(Anim *a) {
    s32 f = a->frame;
    AnimDef *d = a->def;
    if (f == d->b15 - 1) {
        if (d->b16 & 1)
            sub_08F73F98(a, 0);
        else
            a->done = 1;
    } else {
        a->frame = f + 1;
    }
}

void sub_08F73FCC(Anim *a) {
    s32 f = a->frame;
    if (f == 0) {
        AnimDef *d = a->def;
        if (d->b16 & 1)
            sub_08F73F98(a, d->b15 - 1);
        else
            a->done = 1;
    } else {
        a->frame = f - 1;
    }
}

void sub_08F73FFC(Anim *a) {
    s32 now = D_030015D8;
    if (now >= a->time) {
        switch (a->mode) {
        case 0:
            sub_08F73F9C(a);
            sub_08F73F78(a, now);
            break;
        case 1:
            sub_08F73FCC(a);
            sub_08F73F78(a, now);
            break;
        }
    }
}

void sub_08F9629C(Anim *a, s32 v) {
    s32 t = a->def->b14 + 1;
    a->time = v * 2 - a->time + t;
}
