typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
typedef struct { s32 x, y; } Pair;
typedef struct {
    u8 pad0[0x38];
    s16 adj;
    s16 pad3A;
    void (*fn)(void *, s32);
} VTable;
typedef struct {
    u8 pad0[0x30];
    VTable *vt;
} Child;
typedef struct {
    void *vtable;
    u8 pad4[0x178 - 4];
    Pair f178;
    u8 pad180[0x1C0 - 0x180];
    Child *f1C0;
    u8 pad1C4[0x258 - 0x1C4];
    u8 f258;
    u8 pad259[3];
    s32 f25C;
    void *f260;
    void *f264;
    u8 f268;
    u8 f269;
    u8 pad26A[2];
    s32 f26C;
    s32 f270;
    s32 f274;
    s32 f278;
    s32 f27C;
    s32 f280;
    s32 f284;
} Obj;

void *initCharacterBase(void *, s32, Pair, Byte1, Byte1, U1);
void *allocateObject(u32);
void *initSpriteAnimation(void *, void *);
void *initSprite(void *, void *, void *);
void sub_0800578C(void *);
void sub_0801B668(void *);
extern u8 D_02001D28[], D_082630A0[], D_082BF858[];

static inline void SetPos(Obj *o, s32 x, s32 y) {
    o->f178.x = x;
    o->f178.y = y;
}

/**
 * Initializes a character entity: sets up the base character state, creates its
 * sprites, applies the default or alternate spawn position, then runs post-init hooks.
 */
u8 *initCharacterEntity(Obj *obj, s32 a1, Pair *pos, u8 spawnVariant, Byte1 param4, Byte1 param5) {
    u8 b4 = param4.b;
    u8 b5 = param5.b;
    Pair *objPos;

    do { initCharacterBase(obj, a1, *pos, (Byte1){b4}, (Byte1){b5}, (U1){{0},{}}); } while (0);
    obj->vtable = D_02001D28;
    obj->f258 = spawnVariant;
    obj->f268 = 0;
    obj->f269 = 0;
    obj->f274 = -1;
    obj->f278 = 0;
    obj->f27C = -1;
    do { obj->f280 = 0; } while (0);
    obj->f284 = 0x78;
    obj->f270 = 0;
    obj->f26C = 0;
    {
        void **p = &obj->f264;
        void *m = allocateObject(0x28);
        void *c = initSpriteAnimation(allocateObject(0x3C), D_082630A0);
        objPos = &obj->f178;
        *p = initSprite(m, c, objPos);
    }
    {
        void **p = &obj->f260;
        void *m = allocateObject(0x28);
        void *c = initSpriteAnimation(allocateObject(0x3C), D_082BF858);
        *p = initSprite(m, c, objPos);
    }
    if (obj->f258 != 0) {
        obj->f25C = 1;
        {
            s32 x = 0x7800, y = 0x1400;
            objPos->x = x;
            obj->f178.y = y;
        }
    } else {
        obj->f25C = 0;
        {
            s32 x = 0x7800, y = 0x8C00;
            objPos->x = x;
            obj->f178.y = y;
        }
    }
    obj->f1C0->vt->fn((u8 *)obj->f1C0 + obj->f1C0->vt->adj, 0);
    sub_0800578C(obj);
    sub_0801B668(obj);
    return obj;
}
