struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue D_0200A0C8;
extern struct Queue *D_0200A0F0[4];
extern u8 D_0200A0DC;
extern s32 D_0200A0E0, D_0200A0E4, D_0200A0E8, D_0200A1B0, D_0200A10C, D_0200A110, D_0200A104;
extern u16 D_0200A108;
extern u8 D_0200A118[];
void sub_08031C08(s32, s32);

static inline void ClearQueue(struct Queue *q)
{
    q->head = 0;
    q->tail = 0;
    q->count = 0;
}

static inline void DisableIrq(u16 mask)
{
    u16 ime = *(vu16 *)0x04000208;
    u16 ie;
    *(vu16 *)0x04000208 = 0;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = ie & ~mask;
    *(vu16 *)0x04000208 = ime;
}

static inline u16 MakeId(u8 *s, s32 m)
{
    return ((s[1] - 'A') & m) | (((s[2] - 'A') & m) << 5) | (((s[3] - 'A') & m) << 10);
}

void sub_08035C9C(void)
{
    s32 i;

    DisableIrq(0x40);
    sub_08031C08(6, 0);
    DisableIrq(0x80);
    sub_08031C08(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    D_0200A0DC = 0;
    D_0200A0E4 = -1;
    D_0200A0E8 = 0;
    D_0200A1B0 = -1;
    D_0200A0E0 = 0;
    D_0200A108 = MakeId(D_0200A118, 0x1F);
    D_0200A10C = 0;
    D_0200A110 = 0;
    D_0200A104 = 0;
    ClearQueue(&D_0200A0C8);
    ClearQueue(D_0200A0F0[0]);
    ClearQueue(D_0200A0F0[1]);
    ClearQueue(D_0200A0F0[2]);
    ClearQueue(D_0200A0F0[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &D_0200A0C8;
        q->data[q->tail] = D_0200A108;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
