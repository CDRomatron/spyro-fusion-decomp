typedef struct { s32 x, y; } Vec2;
typedef struct Sub { u8 pad0[4]; Vec2 pos; u8 pad1[0x14]; void *spr; } Sub;
typedef struct Child { u8 pad[0x1C0]; void *spr; } Child;
typedef struct Obj {
    u8 pad0[0x178];
    Vec2 pos;
    u8 pad1[0x258 - 0x180];
    u8 flip;
    u8 pad2[7];
    Sub *sub;
    u8 pad3[4];
    u8 f268;
    u8 f269;
    u8 pad4[0x278 - 0x26A];
    Child *child;
} Obj;
Child *sub_08005900(Obj *);
void setSpriteFrame(void *, s32);
void setSpriteAnimationMode(void *, s32);
void playSpriteAnimation(void *, const void *, s32);
extern const u8 D_082BFA38[];

static inline void ToPixels(Vec2 *p)
{
    p->x >>= 8;
    p->y >>= 8;
}

static inline void *ChildSpr(Child *c)
{
    return c->spr;
}

void sub_08005588(Obj *o)
{
    Vec2 pos = o->pos;
    ToPixels(&pos);
    pos.x -= 0x2D;
    if (o->flip)
        pos.y += 15;
    else
        pos.y -= 15;
    o->sub->pos = pos;
    setSpriteFrame(o->sub->spr, 0);
    setSpriteAnimationMode(o->sub->spr, 2);
    o->f268 = 1;
    o->f269 = 0;
    o->child = sub_08005900(o);
    playSpriteAnimation(ChildSpr(o->child), D_082BFA38, 2);
    setSpriteFrame(ChildSpr(o->child), ((u8 *)((void **)ChildSpr(o->child))[2])[0x15] - 1);
}
