struct Queue { void *data; s32 a, b, c; s32 cap; };
struct Slot { u8 pad[0x20]; s32 v; };
extern u8 D_0200A118[];
extern u8 D_0200A0EC, D_0200A0ED;
extern struct Queue *D_0200A0F0[4];
extern struct Slot D_0200A120[4];
void *sub_08036DBC(s32);
void *sub_08036DAC(s32);
void sub_0803BDF4(void *, s32);

static inline struct Queue *NewQueue(s32 cap)
{
    struct Queue *q = sub_08036DBC(sizeof(struct Queue));
    q->a = 0;
    q->b = 0;
    q->c = 0;
    q->cap = cap;
    q->data = sub_08036DAC(cap * 2);
    return q;
}

void sub_080365E0(s32 arg)
{
    s32 i;

    sub_0803BDF4(D_0200A118, arg);
    D_0200A0EC = 0;
    D_0200A0ED = 0;
    for (i = 0; i < 4; i++) {
        D_0200A0F0[i] = NewQueue(0x10);
        D_0200A120[i].v = 0;
    }
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
