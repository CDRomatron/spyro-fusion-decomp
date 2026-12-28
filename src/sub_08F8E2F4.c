/* identical to sub_08035C9C (matched), with its names changed by decompdecomp */
struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; };
extern struct Queue D_03001308;
extern struct Queue *D_03001330[4];
extern u8 D_0300131C;
extern s32 D_03001320, D_03001324, D_03001328, D_030013F0, D_0300134C, D_03001350, D_03001344;
extern u16 D_03001348;
extern u8 D_03001358[];
void sub_08F8DC88(s32, s32);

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

void sub_08F8E2F4(void)
{
    s32 i;

    DisableIrq(0x40);
    sub_08F8DC88(6, 0);
    DisableIrq(0x80);
    sub_08F8DC88(7, 0);
    *(vu32 *)0x0400010C = 0;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
    D_0300131C = 0;
    D_03001324 = -1;
    D_03001328 = 0;
    D_030013F0 = -1;
    D_03001320 = 0;
    D_03001348 = MakeId(D_03001358, 0x1F);
    D_0300134C = 0;
    D_03001350 = 0;
    D_03001344 = 0;
    ClearQueue(&D_03001308);
    ClearQueue(D_03001330[0]);
    ClearQueue(D_03001330[1]);
    ClearQueue(D_03001330[2]);
    ClearQueue(D_03001330[3]);
    for (i = 0; i < 8; i++) {
        struct Queue *q = &D_03001308;
        q->data[q->tail] = D_03001348;
        q->tail = (q->tail + 1) & (q->cap - 1);
        q->count++;
    }
}
