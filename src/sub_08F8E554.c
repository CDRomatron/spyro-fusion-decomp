typedef struct Queue { u16 *data; s32 head; s32 tail; s32 count; s32 cap; } Queue;
typedef struct { u8 pad0[0x20]; s32 f20; } Player;
extern Queue D_03001308;
extern Queue *D_03001330[4];
extern s32 D_03001324, D_03001328, D_0300134C, D_03001350, D_03001344;
extern vs32 D_030013F0;
extern u16 D_03001340, D_03001348;
extern Player D_03001360[4];
extern void (*D_030013F4)(s32);
extern s32 D_030013F8;
extern u8 D_02001D55[], D_02001CBD[];
void sub_08F8DC88(s32, void *);
void sub_08F8E2F4(void);
s32 sub_08F8E4AC(Queue **queues, u16 value, s32 n);
/* the overlay's own copy of the indirect-call thunk: jumps to fn with arg in r0 */
void _call_via_r1_08F8F284(s32 arg, void (*fn)(s32));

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

void sub_08F8E554(void)
{
    s32 n;
    Player *players;

    IME = 0;
    switch (D_0300134C) {
    case 0:
        if (!IsReady()) {
            if (++D_03001350 == 15) {
                sub_08F8DC88(7, D_02001D55);
                {
                    u16 ie = IE;
                    IE = ie | 0x80;
                }
                sub_08F8DC88(6, D_02001CBD);
                {
                    u16 ie = IE;
                    IE = ie | 0x40;
                }
                *(vu16 *)0x04000134 = 0;
                SIOCNT = 0x6003;
                D_0300134C = 1;
                D_03001350 = 0;
            }
        }
        break;
    case 1:
        D_030013F0;
        if (IsParent()) {
            if (IsReady()) {
                if (++D_03001350 == 60) {
                    if (IsParent())
                    {
                        u16 cnt = SIOCNT;
                        SIOCNT = cnt | 0x80;
                    }
                    D_0300134C = 2;
                    D_03001350 = 0;
                }
            } else {
                D_03001350 = 0;
            }
        } else if (D_030013F0 >= 0) {
            D_0300134C = 2;
            D_03001350 = 0;
        }
        break;
    case 2:
        if (D_03001324 >= 0 && D_03001328 == 0) {
            if (sub_08F8E4AC(D_03001330, D_03001348, 2) == 1) {
                sub_08F8E2F4();
            } else if (++D_03001350 == 30) {
                n = sub_08F8E4AC(D_03001330, D_03001348, 4);
                if (n > 1 && D_03001324 < n) {
                    s32 count = sub_08F8E4AC(D_03001330, D_03001348, 1);
                    D_03001340 = 0xFFFF;
                    ClearQueue(&D_03001308);
                    players = D_03001360;
                    ClearQueue(D_03001330[0]);
                    players[0].f20 = 0;
                    ClearQueue(D_03001330[1]);
                    players[1].f20 = 0;
                    ClearQueue(D_03001330[2]);
                    players[2].f20 = 0;
                    {
                        s32 *last = &players[3].f20;
                        ClearQueue(D_03001330[3]);
                        *last = 0;
                    }
                    D_03001328 = count;
                } else {
                    sub_08F8E2F4();
                }
                if (D_03001328 != 0)
                    D_0300134C = 3;
            }
        }
        break;
    case 3:
        if (D_03001328 != 0 && D_03001344 >= D_03001328) {
            sub_08F8E2F4();
            if (D_030013F4 != 0)
                _call_via_r1_08F8F284(D_030013F8, D_030013F4);
        }
        break;
    }
    IME = 1;
}
