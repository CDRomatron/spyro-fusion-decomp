typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b; } Pair;
typedef struct { u8 pad[0x28]; u8 f28; u8 f29; } Info;
typedef struct { u8 pad[4]; u8 f4; u8 f5; u8 pad6[2]; } Sub170;
typedef struct {
    void *vtable;
    u8 pad4[0x170 - 4];
    Sub170 f170;
    u8 f178[0x48];
    Info *f1C0;
    u8 pad1C4[0x258 - 0x1C4];
    void *f258;
    void *f25C;
    u8 f260[0x28];
    Pair f288;
    u8 f290;
    u8 f291;
    u8 f292;
} Obj;

void *initCharacterBase(void *, s32 *, s32, s32, Byte1, Byte1, Byte1);
void *allocateObject(u32);
void *initSpriteAnimation(void *, void *);
void initSprite(void *, void *, void *);
void setPlayerHealth(void *, s32);
s32 getPlayerHealth(void *);
void *sub_0802A318(void *, void *, void *, u8, Byte1);
void sub_0802A240(void *, s32);
void sub_0802A234(void *, s32);
void sub_0802A218(void *, s32);
void *initSpriteLevelObject(void *, void *, void *, u8, Byte1);
Pair *sub_08020524(void *);
void sub_08020370(void *);
extern u8 D_02003FC0[], D_082F0068[], D_0805E35C[], D_082D1C34[], D_082EFF30[];

static inline void Base(void *o, s32 *a1, s32 a2, s32 a3, u8 b4, u8 b5) {
    initCharacterBase(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (Byte1){1});
}

static inline void *New2A318(void *p, void *d, void *pos, u8 a, u8 b) {
    return sub_0802A318(p, d, pos, a, (Byte1){b});
}

static inline void *New2F9DC(void *p, void *d, void *pos, u8 a, u8 b) {
    return initSpriteLevelObject(p, d, pos, a, (Byte1){b});
}

/**
 * Initializes a player entity: sets up the character base, attaches its main and HUD
 * sprites/sub-objects, resets player-specific state, sets health to full, and records the starting
 * position.
 */
void *initPlayerEntity(Obj *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5) {
    void *list;
    void **pa;
    void **pb;
    void *mem;
    u8 *pos;
    Sub170 *s;

    {
        typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
        typedef void *(*Ctor)(void *, s32 *, s32, s32, Byte1, Byte1, U1);
        u8 b4 = a4.b;
        u8 b5 = a5.b;
        do { ((Ctor)initCharacterBase)(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (U1){{1},{}}); } while (0);
    }
    o->vtable = D_02003FC0;
    list = o->f260;
    initSprite(list, initSpriteAnimation(allocateObject(0x3C), D_082F0068), D_0805E35C);
    o->f290 = 0;
    o->f291 = 0;
    o->f292 = 0;
    setPlayerHealth(o, 4);
    pa = &o->f25C;
    mem = allocateObject(0x1F8);
    pos = o->f178;
    *pa = New2A318(mem, D_082D1C34, pos, o->f1C0->f28, o->f1C0->f29);
    sub_0802A240(*pa, getPlayerHealth(o));
    sub_0802A234(*pa, (s = &o->f170)->f5 << 8);
    sub_0802A218(*pa, s->f4 << 8);
    pb = &o->f258;
    {
        void *mem2 = allocateObject(0x1DC);
        *pb = New2F9DC(mem2, D_082EFF30, pos, o->f1C0->f28, o->f1C0->f29);
    }
    o->f288 = *sub_08020524(o);
    sub_08020370(o);
    return o;
}
