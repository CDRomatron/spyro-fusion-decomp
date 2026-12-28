/* identical to sub_08F6CE0C (matched), with its names changed by decompdecomp */
struct Queue { void *data; s32 a, b, c; s32 cap; };
struct Slot { u8 pad[0x20]; s32 v; };
extern u8 D_03001358[];
extern u8 D_0300132C, D_0300132D;
extern struct Queue *D_03001330[4];
extern struct Slot D_03001360[4];
void *sub_08F98180(s32);
void *sub_08F98190(s32);
void sub_08F9AD24(void *, s32);

static inline struct Queue *NewQueue(s32 cap)
{
    struct Queue *q = sub_08F98180(sizeof(struct Queue));
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->cap = cap;
    q->data = sub_08F98190(cap * 2);
    return q;
}

void sub_08F8EC38(s32 arg)
{
    s32 i;

    sub_08F9AD24(D_03001358, arg);
    D_0300132C = 0;
    D_0300132D = 0;
    for (i = 0; i < 4; i++) {
        D_03001330[i] = NewQueue(0x10);
        D_03001360[i].v = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
