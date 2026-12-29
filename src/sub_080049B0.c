typedef struct { u8 b; } __attribute__((packed)) B1;

typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *self, s32 arg);
} VEntry49B0;

typedef struct {
    u8 pad0[0x20];
    VEntry49B0 e20;
} VTable49B0;

typedef struct {
    u8 pad0[0x30];
    VTable49B0 *vt;
} Child49B0;

typedef struct {
    u32 vt;
    u8 pad4[0x1BC];
    Child49B0 *child;
} Obj49B0;

extern u8 *initCharacterEntity(Obj49B0 *o, s32 a1, s32 a2, s32 a3, B1 a4, B1 a5);

Obj49B0 *sub_080049B0(Obj49B0 *o, s32 a1, s32 a2, s8 a3, B1 a4)
{
    u8 b4 = a4.b;
    Child49B0 *c;
    VTable49B0 *vt;

    initCharacterEntity(o, a1, a2, 1, (B1){a3}, (B1){b4});
    o->vt = 0x02001868;
    c = o->child;
    vt = c->vt;
    vt->e20.fn((u8 *)c + vt->e20.delta, 1);
    return o;
}
