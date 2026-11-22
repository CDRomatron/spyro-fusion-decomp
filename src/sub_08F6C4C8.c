struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue D_030015E0;
extern struct Queue *D_03001608[4];
extern u8 D_030015F4;
extern s32 D_030015F8, D_030015FC, D_03001600, D_030016C8, D_03001624, D_03001628, D_0300161C;
extern u16 D_03001620;
extern u8 D_03001630[];
void sub_08F6BE5C(s32, s32);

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

void sub_08F6C4C8(void)
{
    s32 i;

    DisableIrq(0x40);
    sub_08F6BE5C(6, 0);
    DisableIrq(0x80);
    sub_08F6BE5C(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    D_030015F4 = 0;
    D_030015FC = -1;
    D_03001600 = 0;
    D_030016C8 = -1;
    D_030015F8 = 0;
    D_03001620 = MakeId(D_03001630, 0x1F);
    D_03001624 = 0;
    D_03001628 = 0;
    D_0300161C = 0;
    ClearQueue(&D_030015E0);
    ClearQueue(D_03001608[0]);
    ClearQueue(D_03001608[1]);
    ClearQueue(D_03001608[2]);
    ClearQueue(D_03001608[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &D_030015E0;
        q->data[q->tail] = D_03001620;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
