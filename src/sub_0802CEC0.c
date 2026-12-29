/* identical to sub_0801C450 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b; } Pair8;
u8 handlePlayerMessage(void);
Pair8 *sub_0801C024(void *);
void updateBoundaryMovement(void *);
void sub_0801C77C(void *);
void drawLevelObject(void *);
void sub_0801C2EC(void *);
void sub_0801C15C(void *);
void sub_0801D97C(void *);

u8 sub_0802CEC0(void) {
    return handlePlayerMessage();
}

typedef struct {
    u8 pad[0x26C];
    Pair8 pos;
} Obj1C45C;

void sub_0801C45C(Obj1C45C *o) {
    o->pos = *sub_0801C024(o);
    updateBoundaryMovement(o);
    sub_0801C77C(o);
}

typedef struct {
    u8 pad[0x18];
    s16 delta;
    u8 pad1A[2];
    void (*fn)(void *);
} VtEnt1C;

typedef struct {
    VtEnt1C *vt;
    u8 pad4[0xC];
    u8 active;
} Sub1C480;

typedef struct {
    u8 pad[0x264];
    Sub1C480 *sub;
} Obj1C480;

void sub_0801C480(Obj1C480 *o) {
    Sub1C480 *s;
    drawLevelObject(o);
    s = o->sub;
    if (s->active) {
        VtEnt1C *e = s->vt;
        e->fn((u8 *)s + e->delta);
    }
}

void sub_0801C4A8(void *o) {
    sub_0801C2EC(o);
    sub_0801C15C(o);
    sub_0801D97C(o);
}
