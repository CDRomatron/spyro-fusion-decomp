typedef struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; } Queue;
typedef struct { u8 pad0[0x20]; s32 f20; } Player;
extern Queue D_030015E0;
extern Queue *D_03001608[4];
extern s32 D_030015FC, D_03001600, D_03001624, D_03001628, D_0300161C;
extern vs32 D_030016C8;
extern u16 D_03001618, D_03001620;
extern Player D_03001638[4];
extern void (*D_030016CC)(s32);
extern s32 D_030016D0;
extern u8 D_02001D55[], D_02001CBD[];
void sub_08F6BE5C(s32, void *);
void sub_08F6C4C8(void);
s32 sub_08F6C680(Queue **queues, u16 value, s32 n);
/* the overlay's own copy of the indirect-call thunk: jumps to fn with arg in r0 */
void _call_via_r1_08F6D458(s32 arg, void (*fn)(s32));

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

void sub_08F6C728(void)
{
    s32 n;
    Player *players;

    IME = 0;
    switch (D_03001624) {
    case 0:
        if (!IsReady()) {
            if (++D_03001628 == 15) {
                sub_08F6BE5C(7, D_02001D55);
                {
                    u16 ie = IE;
                    IE = ie | 0x80;
                }
                sub_08F6BE5C(6, D_02001CBD);
                {
                    u16 ie = IE;
                    IE = ie | 0x40;
                }
                *(vu16 *)0x04000134 = 0;
                SIOCNT = 0x6003;
                D_03001624 = 1;
                D_03001628 = 0;
            }
        }
        break;
    case 1:
        D_030016C8;
        if (IsParent()) {
            if (IsReady()) {
                if (++D_03001628 == 60) {
                    if (IsParent())
                    {
                        u16 cnt = SIOCNT;
                        SIOCNT = cnt | 0x80;
                    }
                    D_03001624 = 2;
                    D_03001628 = 0;
                }
            } else {
                D_03001628 = 0;
            }
        } else if (D_030016C8 >= 0) {
            D_03001624 = 2;
            D_03001628 = 0;
        }
        break;
    case 2:
        if (D_030015FC >= 0 && D_03001600 == 0) {
            if (sub_08F6C680(D_03001608, D_03001620, 2) == 1) {
                sub_08F6C4C8();
            } else if (++D_03001628 == 30) {
                n = sub_08F6C680(D_03001608, D_03001620, 4);
                if (n > 1 && D_030015FC < n) {
                    s32 count = sub_08F6C680(D_03001608, D_03001620, 1);
                    D_03001618 = 0xFFFF;
                    ClearQueue(&D_030015E0);
                    players = D_03001638;
                    ClearQueue(D_03001608[0]);
                    players[0].f20 = 0;
                    ClearQueue(D_03001608[1]);
                    players[1].f20 = 0;
                    ClearQueue(D_03001608[2]);
                    players[2].f20 = 0;
                    {
                        s32 *last = &players[3].f20;
                        ClearQueue(D_03001608[3]);
                        *last = 0;
                    }
                    D_03001600 = count;
                } else {
                    sub_08F6C4C8();
                }
                if (D_03001600 != 0)
                    D_03001624 = 3;
            }
        }
        break;
    case 3:
        if (D_03001600 != 0 && D_0300161C >= D_03001600) {
            sub_08F6C4C8();
            if (D_030016CC != 0)
                _call_via_r1_08F6D458(D_030016D0, D_030016CC);
        }
        break;
    }
    IME = 1;
}
