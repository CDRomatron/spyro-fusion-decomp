typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 pad[0x28]; u8 f28; u8 f29; } Sub1C0;
typedef struct {
    void *vt;
    u8 pad4[0x174];
    Vec2i pos;
    u8 pad180[0x40];
    Sub1C0 *f1C0;
    u8 pad1C4[0xB0];
    void *child;
} O2BB84;
extern u8 D_02005158[];
extern u8 D_082861D4[];
void sub_0802CF40(void *, s32, s32, s32, Byte1, Byte1, s32);
void *allocateObject(s32);
void *initSpriteLevelObject(void *, void *, Vec2i *, u8, Byte1);
static inline void CreateChild(void *volatile *slot, O2BB84 *o) {
    void *p = allocateObject(0x1DC);
    Vec2i *pos = &o->pos;
    Sub1C0 *q = o->f1C0;
    u8 a = q->f28;
    u8 b = q->f29;
    *slot = initSpriteLevelObject(p, D_082861D4, pos, a, (Byte1){b});
}
void *sub_0802BB84(O2BB84 *o, s32 a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, s32 a6) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    sub_0802CF40(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, a6);
    o->vt = D_02005158;
    CreateChild((void *volatile *)&o->child, o);
    return o;
}
