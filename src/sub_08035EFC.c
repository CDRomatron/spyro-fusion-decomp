typedef struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; } Queue;
typedef struct { u8 pad0[0x20]; s32 f20; } Player;
extern Queue D_0200A0C8;
extern Queue *D_0200A0F0[4];
extern s32 D_0200A0E4, D_0200A0E8, D_0200A10C, D_0200A110, D_0200A104;
extern vs32 D_0200A1B0;
extern u16 D_0200A100, D_0200A108;
extern Player D_0200A120[4];
extern void (*D_0200A1B4)(s32);
extern s32 D_0200A1B8;
void sub_08031C08(s32, void *);
void sub_08035C9C(void);
s32 sub_08035E54(Queue **queues, u16 value, s32 n);
void sub_080362D8(void);
void sub_08036370(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define IE (*(vu16 *)0x04000200)
#define IME (*(vu16 *)0x04000208)

static inline void ClearQueue(Queue *q)
{
    q->head = 0;
    q->tail = 0;
    q->count = 0;
}

static inline u8 IsReady(void)
{
    return (SIOCNT >> 3) & 1;
}

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

void sub_08035EFC(void)
{
    s32 n;
    Player *players;

    IME = 0;
    switch (D_0200A10C) {
    case 0:
        if (!IsReady()) {
            if (++D_0200A110 == 15) {
                sub_08031C08(7, sub_08036370);
                {
                    u16 ie = IE;
                    IE = ie | 0x80;
                }
                sub_08031C08(6, sub_080362D8);
                {
                    u16 ie = IE;
                    IE = ie | 0x40;
                }
                *(vu16 *)0x04000134 = 0;
                SIOCNT = 0x6003;
                D_0200A10C = 1;
                D_0200A110 = 0;
            }
        }
        break;
    case 1:
        D_0200A1B0;
        if (IsParent()) {
            if (IsReady()) {
                if (++D_0200A110 == 60) {
                    if (IsParent())
                    {
                        u16 cnt = SIOCNT;
                        SIOCNT = cnt | 0x80;
                    }
                    D_0200A10C = 2;
                    D_0200A110 = 0;
                }
            } else {
                D_0200A110 = 0;
            }
        } else if (D_0200A1B0 >= 0) {
            D_0200A10C = 2;
            D_0200A110 = 0;
        }
        break;
    case 2:
        if (D_0200A0E4 >= 0 && D_0200A0E8 == 0) {
            if (sub_08035E54(D_0200A0F0, D_0200A108, 2) == 1) {
                sub_08035C9C();
            } else if (++D_0200A110 == 30) {
                n = sub_08035E54(D_0200A0F0, D_0200A108, 4);
                if (n > 1 && D_0200A0E4 < n) {
                    s32 count = sub_08035E54(D_0200A0F0, D_0200A108, 1);
                    D_0200A100 = 0xFFFF;
                    ClearQueue(&D_0200A0C8);
                    players = D_0200A120;
                    ClearQueue(D_0200A0F0[0]);
                    players[0].f20 = 0;
                    ClearQueue(D_0200A0F0[1]);
                    players[1].f20 = 0;
                    ClearQueue(D_0200A0F0[2]);
                    players[2].f20 = 0;
                    {
                        s32 *last = &players[3].f20;
                        ClearQueue(D_0200A0F0[3]);
                        *last = 0;
                    }
                    D_0200A0E8 = count;
                } else {
                    sub_08035C9C();
                }
                if (D_0200A0E8 != 0)
                    D_0200A10C = 3;
            }
        }
        break;
    case 3:
        if (D_0200A0E8 != 0 && D_0200A104 >= D_0200A0E8) {
            sub_08035C9C();
            if (D_0200A1B4 != 0)
                D_0200A1B4(D_0200A1B8);
        }
        break;
    }
    IME = 1;
}
