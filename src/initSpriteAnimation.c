void sub_0802B0C8(void *, u8);
void getObjPaletteSlot(void *, s32);
void sub_0802B1F0(void *);
extern u8 gObjPaletteCache[];
extern u8 D_02002C88[];

typedef struct {
    u8 pad[0x37];
    u8 g0 : 4;
    u8 g4 : 1;
    u8 g5 : 1;
    u8 g6 : 2;
} BfObj37;

void sub_08016298(BfObj37 *o, s32 a) {
    s32 v = (u8)a;
    sub_0802B0C8(o, v);
    o->g4 = v;
}

typedef struct {
    u8 pad[8];
    struct { u8 pad[8]; s32 v; } *sub;
    u8 pad2[0xC];
    s32 v18;
} Obj162BC;

void sub_080162BC(Obj162BC *o) {
    u8 *d = gObjPaletteCache;
    s32 v = o->v18;
    if (v == 0) v = o->sub->v;
    getObjPaletteSlot(d, v);
}

typedef struct {
    u8 pad[0x30];
    void *p30;
    s32 v34;
    s16 v38;
} Obj162D8;

Obj162D8 *initSpriteAnimation(Obj162D8 *o, s32 arg1) {
    sub_0802B1F0(o);
    o->p30 = D_02002C88;
    o->v34 = 0;
    o->v38 = 0;
    return o;
}
