typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
struct Arr34 { s32 f0; u8 **data; s32 f8; s32 count; };
typedef struct {
    void *vt;
    u8 pad4[0x18];
    Rect r;
    u8 pad2C[8];
    struct Arr34 arr;
    u8 pad44[0x100 - 0x44];
    s32 cx;
    s32 cy;
    s32 f108[4];
} Obj;
typedef struct { u8 pad[0x2C]; s32 idx[4]; } List;
extern List gMpSession;
extern s32 D_0200E8DC[];
void mpInitMinigame(void *o, s32 a1, s32 a2, s32 a3);
s32 mpGetObjectPlayerId(u8 *p);
s32 mpIsWithinDistance(s32 *a, u8 *b, s32 c);
void mpSetPlayerStatus(List *a, s32 b, s32 c);
s32 mpGetPlayerScore(List *o, s32 i);
void mpSetPlayerScore(List *a, s32 i, s32 v);
s32 mpGetSessionPlayerCount(List *o);

static inline void SetMid(s32 p, s32 s, s32 *d) { *d = p + s / 2; }

Obj *sub_08F92BA4(Obj *o, s32 a1, s32 a2)
{
    s32 i;
    s32 j;
    Rect *r;
    struct Arr34 *arr;
    mpInitMinigame(o, a1, a2, 0);
    o->vt = (void *)0x03000A3C;
    r = &o->r;
    SetMid(o->r.x, r->w, &o->cx);
    SetMid(r->y, r->h, &o->cy);
    i = 0;
    arr = &o->arr;
    for (; i < arr->count; i++) {
        u8 *e = arr->data[i];
        s32 v = mpGetObjectPlayerId(e);
        mpSetPlayerStatus(&gMpSession, v, mpIsWithinDistance(&o->cx, e + 4, 0x7C00));
    }
    for (j = 0; j < mpGetSessionPlayerCount(&gMpSession); j++) {
        mpSetPlayerScore(&gMpSession, j, mpGetPlayerScore(&gMpSession, j) + D_0200E8DC[gMpSession.idx[j]]);
        o->f108[j] = 0;
    }
    return o;
}
