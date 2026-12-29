typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0x28]; u8 flipX; u8 flipY; } Spr;
typedef struct {
    void *vt;
    u8 pad4[0x174];
    Vec2 pos;
    u8 pad180[0x40];
    Spr *spr;
    u8 pad1C4[0x94];
    s32 f258;
    s32 f25C;
    s32 f260;
    void *child;
    s32 f268;
    Vec2 scr;
} Obj;
void *initCharacterBase(void *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, Byte1 a6);
void setPlayerHealth(void *o, s32 v);
Vec2 *sub_0801C024(void *o);
void *allocateObject(s32 size);
void *initSpriteLevelObject(void *mem, void *data, Vec2 *pos, u8 flipX, Byte1 flipY);
void sub_0801C3F0(void *o);
extern u8 D_02003880[];
extern u8 D_082C9B0C[];

void *sub_0801C4F4(Obj *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    s32 z;
    void **slot;
    {
        typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
        typedef void *(*Ctor)(void *, s32 *, s32, s32, Byte1, Byte1, U1);
        do { ((Ctor)initCharacterBase)(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (U1){{1},{}}); } while (0);
    }
    o->vt = D_02003880;
    o->f268 = 0x1E;
    {
        s32 *p;
        z = 0;
        p = &o->f260;
        *p = z;
        p = &o->f25C;
        *p = z;
        p = &o->f258;
        *p = z;
    }
    setPlayerHealth(o, 4);
    o->scr = *sub_0801C024(o);
    do { slot = &o->child; } while (0);
    {
        void *mem = allocateObject(0x1DC);
        Vec2 *pos = &o->pos;
        Spr *s = o->spr;
        u8 fx = s->flipX;
        u8 fy = s->flipY;
        *slot = initSpriteLevelObject(mem, D_082C9B0C, pos, fx, (Byte1){fy});
    }
    sub_0801C3F0(o);
    return o;
}
