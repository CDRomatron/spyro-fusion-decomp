typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[0x28]; u8 flipX; u8 flipY; } Spr;
typedef struct {
    void *vt;
    u8 pad4[0x174];
    Vec2 pos;
    u8 pad180[0x40];
    Spr *spr;
    u8 pad1C4[0x94];
    void *child;
    Vec2 scr;
    s32 f264;
    s32 f268;
    s32 f26C;
    s32 f270;
    s32 f274;
} Obj;
void *initCharacterBase(void *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, U1 a6);
void setPlayerHealth(void *o, s32 v);
Vec2 *sub_0802C0A0(void *o);
void *allocateObject(s32 size);
void *initSpriteLevelObject(void *mem, void *data, Vec2 *pos, u8 flipX, Byte1 flipY);
void sub_0802C3E4(void *o);
extern u8 D_02005490[];
extern u8 D_0829C9D0[];

void *sub_0802C6CC(Obj *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    s32 z;
    void **slot;
    do { initCharacterBase(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (U1){{1},{}}); } while (0);
    o->vt = D_02005490;
    o->f274 = 0x1E;
    {
        s32 *p;
        z = 0;
        p = &o->f270;
        *p = z;
        p = &o->f26C;
        *p = z;
        p = &o->f268;
        *p = z;
        p = &o->f264;
        *p = z;
    }
    setPlayerHealth(o, 4);
    o->scr = *sub_0802C0A0(o);
    do { slot = &o->child; } while (0);
    {
        void *mem = allocateObject(0x1DC);
        Vec2 *pos = &o->pos;
        Spr *s = o->spr;
        u8 fx = s->flipX;
        u8 fy = s->flipY;
        *slot = initSpriteLevelObject(mem, D_0829C9D0, pos, fx, (Byte1){fy});
    }
    sub_0802C3E4(o);
    return o;
}
