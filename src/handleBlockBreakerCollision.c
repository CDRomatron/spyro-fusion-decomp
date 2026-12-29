typedef struct { s16 delta; s16 pad; void (*fn)(); } VEntry;
typedef struct { u8 pad[0xC8]; VEntry hit; } VTable;
typedef struct { u8 pad[4]; u8 w, h; u8 pad6[2]; s32 x, y; } Box;
typedef struct {
    VTable *vt;
    u8 pad4[0x15C - 4];
    u8 f15C;
    u8 pad15D[0x168 - 0x15D];
    s32 type;
    u8 pad16C[4];
    Box box;
} Obj;
typedef struct { u8 pad[0x6C]; u8 f6C; u8 f6D; } Game;
extern u8 D_0805DC1C[];
extern u8 D_080E88C4[];
void playSound(s32, void *, s32);
u8 isPointWithinRadius(s32, s32 *, s32);
void handleBallBlockCollision(Obj *, Obj *);
void sendGameMessage(void *);
void handleBallPaddleCollision(Obj *, Obj *);
u8 sub_08027B6C(Obj *, s32);
u8 sub_08027BD8(Obj *);
void sub_08027BE4(Obj *);
s32 getSoundPlayer(void);
s32 sub_08030F18(Obj *);

static inline s32 GetType(Obj *o) { return o->type; }
static inline Box *GetBox(Obj *o) { return &o->box; }
static inline s32 GetW(Obj *o) { return GetBox(o)->w; }
static inline s32 SumW(Obj *x, Obj *y)
{
    s32 w = GetW(x);
    return GetW(y) + w;
}

/**
 * Resolves a collision between two block-breaker objects, dispatching by object type to
 * handle ball/paddle bounces, block hits, and player/block contact.
 */
void handleBlockBreakerCollision(Game *game, Obj *a, Obj *b)
{
    Obj *other;
    switch (GetType(a)) {
    case 0:
        switch (GetType(b)) {
        case 2:
            other = b;
            if (!game->f6C)
                handleBallPaddleCollision(a, other);
            break;
        case 7:
            if (isPointWithinRadius(sub_08030F18(a), &b->box.x, SumW(a, b) << 7)) {
                u8 *flag6C = &game->f6C;
                if (!*flag6C) {
                    u8 *flag6D = &game->f6D;
                    if (!*flag6D) {
                        playSound(getSoundPlayer(), D_080E88C4, 0x100);
                        sub_08027BE4(a);
                        *flag6C = 1;
                        if (sub_08027BD8(a) && !*flag6D)
                            sendGameMessage(D_0805DC1C);
                    }
                }
            }
            break;
        }
        break;
    case 7:
        switch (GetType(b)) {
        case 2:
            other = b;
            if (!(a->f15C << 31))
                handleBallBlockCollision(other, a);
            break;
        case 0:
            if (sub_08027B6C(b, sub_08030F18(a))) {
                u8 *flag6C = &game->f6C;
                if (!*flag6C) {
                    u8 *flag6D = &game->f6D;
                    if (!*flag6D) {
                        playSound(getSoundPlayer(), D_080E88C4, 0x100);
                        sub_08027BE4(b);
                        *flag6C = 1;
                    }
                    if (*flag6C && sub_08027BD8(b) && !*flag6D)
                        sendGameMessage(D_0805DC1C);
                }
            }
            break;
        }
        break;
    case 5:
        if (GetType(b) == 2) {
            VEntry *hit;
            other = b;
            hit = &a->vt->hit;
            hit->fn((u8 *)a + hit->delta, other);
        }
        break;
    }
}
