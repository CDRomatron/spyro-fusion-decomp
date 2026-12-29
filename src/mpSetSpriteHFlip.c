void sub_08F71914(void *, s32);
extern u8 D_030025D4[];
typedef struct {
    u8 pad[8];
    struct { u8 pad[8]; s32 v; } *sub;
    u8 pad2[0xC];
    s32 v18;
} Obj162BC;
void sub_08F70148(Obj162BC *o) {
    u8 *d = D_030025D4;
    s32 v = o->v18;
    if (v == 0) v = o->sub->v;
    sub_08F71914(d, v);
}

void sub_08F6FBD4(u8 *a, s32 *p) {
    if (*p == 0) *(s32 **)(a + 0xC) = p;
}

void sub_08F96394(void *, u8);
typedef struct {
    u8 pad[0x33];
    u8 g0 : 4;
    u8 g4 : 1;
    u8 g5 : 1;
    u8 g6 : 2;
} BfObj33;
void mpSetSpriteHFlip(BfObj33 *o, s32 a) {
    s32 v = (u8)a;
    sub_08F96394(o, v);
    o->g4 = v;
}

void sub_08F7413C(void *, u8);
typedef struct {
    u8 pad[0x33];
    u8 f0 : 5;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj33b;
void sub_08F70730(BfObj33b *o, s32 a) {
    s32 v = (u8)a;
    sub_08F7413C(o, v);
    o->f5 = v;
}

extern void sub_08F74128(void *, s32);
typedef struct {
    u8 pad[0x31];
    u8 f0 : 5;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj31;
void sub_08F70754(BfObj31 *o, s32 v) {
    sub_08F74128(o, v);
    o->f5 = v;
}

extern void sub_08F7412C(void *, s32);
typedef struct {
    u8 pad[0x31];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObjD4;
void sub_08F70774(BfObjD4 *o, s32 v) {
    sub_08F7412C(o, v);
    o->f2 = v;
}
