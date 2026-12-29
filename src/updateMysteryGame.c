typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b0; u8 b1; u16 h; s32 a, b; } Pad;
typedef struct { s32 f0; Pad pad; } Input;
typedef struct { u8 pad[4]; Vec2 pos; } Item;
typedef struct { u8 pad[4]; Item **items; } List;
typedef struct { u8 pad[0x10]; s16 delta; s16 pad12; void *fn; } VT;
typedef struct { VT *vt; } VObj;
typedef struct {
    u8 pad[0x34];
    s32 count;
    u8 pad38[8];
    s32 f40, f44, sel;
    u8 pad4C[4];
    List *list;
    u8 *p54;
    Item *p58;
    u8 *p5c;
    u8 pad60[8];
    s32 state;
    u8 pad6C[0xc];
    s32 f78;
} Obj;
extern Input gInput[];
extern u8 sMsgGameOver[];
extern void sub_08000278(void *, void *);
extern void sub_0800C484(Obj *);
extern void sub_0801B090(Obj *, s32);
extern void sendGameMessage(void *);
extern s32 getGameProgress(void);
extern s32 getCurrentLevelIndex(s32);
extern void setCurrentLevelIndex(s32, s32);
extern void getMysteryGameSlotPosition(Obj *, s32, s32 *);

static inline Pad *PadOf(Input *in) { return &in->pad; }

/* naming the variable's own address in its initialiser gives it a stack slot from the start */
#define ZERO_OF(t) { 0 * sizeof(&t), 0 }
static inline s32 Fx(s32 v) { s32 r = v; r <<= 8; return r; }
static inline s32 Ix(s32 v) { s32 r = v; r >>= 8; return r; }
#define TOFIXED(t, v) Vec2 *src##t = (v); Vec2 t = ZERO_OF(t); t.x = Fx(src##t->x); t.y = Fx(src##t->y)
#define SETFIXED(dst, q, pq) { Vec2 s = ZERO_OF(s); Vec2 u; Vec2 *d; s.x = Ix((q).x); s.y = Ix((pq)->y); u = s; d = (dst); *d = u; }

void updateMysteryGame(Obj *o)
{
    Pad cur;
    Pad p;
    s32 i;

    cur = *PadOf(gInput);

    switch (o->state) {
    case 0: {
        s32 y;
        Vec2 *v = &o->list->items[0]->pos;
        TOFIXED(a, v);
        y = a.y;
        if (y > 0x5DFF) {
            u8 *pp = o->p54;
            s32 one = 1;
            s32 zero;
            pp += 0x24;
            zero = 0;
            *pp = one;
            o->p5c[0x24] = one;
            if (o->count > 1) {
                o->f78 = zero;
                o->state = one;
                ((u8 *)o->p58)[0x24] = zero;
                for (i = 0; i < o->count; i++) {
                    Item *it = o->list->items[i];
                    TOFIXED(t, &it->pos);
                    {
                        Vec2 q = t;
                        Vec2 *pq = &q;
                        pq->y = 0x5E00;
                        SETFIXED(&it->pos, q, pq);
                    }
                }
            } else {
                o->state = 1;
            }
        } else {
            y += 0x180;
            for (i = 0; i < o->count; i++) {
                Item *it = o->list->items[i];
                TOFIXED(t, &it->pos);
                {
                    Vec2 q = t;
                    Vec2 *pq = &q;
                    pq->y = y;
                    SETFIXED(&it->pos, q, pq);
                }
            }
        }
        break;
    }
    case 2: {
        Item *it = o->list->items[o->sel];
        Item *it2 = it;
        Vec2 *v = &it->pos;
        TOFIXED(t, v);
        it = it2;
        {
            Vec2 a = t;
            if (a.y <= 0x3200) {
                if (o->sel == o->f40)
                    sub_0801B090(o, 3);
                else if (o->sel == o->f44)
                    sub_0801B090(o, 4);
                else
                    sub_0801B090(o, 5);
            } else {
                TOFIXED(t2, v);
                {
                    Vec2 q = t2;
                    Vec2 *pq = &q;
                    pq->y -= 0x80;
                    if (pq->y < 0x3200)
                        pq->y = 0x3200;
                    SETFIXED(&it->pos, q, pq);
                }
            }
        }
        break;
    }
    case 1: {
        Input *in = gInput;
        s32 keys = *(s32 *)&in->pad & 0xF0;
        Vec2 vv;
        getMysteryGameSlotPosition(o, o->sel, &vv.x);
        vv.x += 0x800;
        {
            Vec2 *v = &o->p58->pos;
            TOFIXED(t, v);
            {
                Vec2 q = t;
#define pq (&q)
                if (pq->x == vv.x) {
                    p = *PadOf(gInput);
                    if (p.b0 & 1) {
                        o->p54[0x24] = 0;
                        o->p5c[0x24] = 0;
                        o->state = 2;
                    } else {
                        if (keys == 0xA0 || keys == 0x20 || keys == 0x60) {
                            if (--o->sel == -1)
                                o->sel = 0;
                        }
                        if (keys == 0x90 || keys == 0x10 || keys == 0x50) {
                            if (++o->sel == o->count)
                                o->sel--;
                        }
                    }
                } else {
                    if (pq->x < vv.x) {
                        pq->x += 0x200;
                        if (pq->x > vv.x)
                            pq->x = vv.x;
                    } else {
                        pq->x -= 0x200;
                        if (pq->x < vv.x)
                            pq->x = vv.x;
                    }
                    { Vec2 *py = &q; SETFIXED(&o->p58->pos, q, py); }
                }
            }
        }
        break;
    }
    case 3:
        p = *PadOf(gInput);
        if (p.b0 & 9) {
            s32 a = getGameProgress();
            setCurrentLevelIndex(a, getCurrentLevelIndex(getGameProgress()) - 1);
            sendGameMessage(sMsgGameOver);
            sub_0801B090(o, 6);
        }
        break;
    case 4:
        p = *PadOf(gInput);
        if (p.b0 & 9) {
            s32 a = getGameProgress();
            setCurrentLevelIndex(a, getCurrentLevelIndex(getGameProgress()) - 1);
            sendGameMessage(sMsgGameOver);
            sub_0801B090(o, 6);
        }
        break;
    case 5:
        p = *PadOf(gInput);
        if (p.b0 & 9) {
            s32 a = getGameProgress();
            setCurrentLevelIndex(a, getCurrentLevelIndex(getGameProgress()) - 1);
            sendGameMessage(sMsgGameOver);
            sub_0801B090(o, 6);
        }
        break;
    case 6:
        break;
    }

    {
        VObj *vo = *(VObj **)((u8 *)o + 0x50);
        sub_08000278((u8 *)vo + vo->vt->delta, vo->vt->fn);
    }
    sub_0800C484(o);
}
