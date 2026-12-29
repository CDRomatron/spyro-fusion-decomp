typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { void *vt; u8 pad4[0x1D8]; s32 f1DC; void *f1E0; } Obj;

extern u8 D_02003070[];
extern u8 D_082630A0[];
extern Vec2i D_0805E060;
void *initSpriteLevelObject(Obj *o, s32 a1, Vec2i *pos, u8 a3, Byte1 a4);
void *allocateObject(s32 size);
void *initSpriteAnimation(void *o, void *data);
void *initSprite(void *o, void *a, Vec2i *b);

Obj *sub_080172D4(Obj *o, s32 a1, Vec2i *pos, s8 a3, Byte1 a4)
{
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    void **p;
    void *spr;

    initSpriteLevelObject(o, a1, pos, b3, (Byte1){b4});
    o->vt = D_02003070;
    o->f1DC = 0;
    p = &o->f1E0;
    spr = allocateObject(0x28);
    *p = initSprite(spr, initSpriteAnimation(allocateObject(0x3C), D_082630A0), &D_0805E060);
    return o;
}
