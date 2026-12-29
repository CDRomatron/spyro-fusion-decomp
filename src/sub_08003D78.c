typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[8]; u8 *x8; } AnimHdr;
typedef struct { u8 pad[4]; Vec2i pos; u8 pad2[0x20 - 0xC]; void *x20; } Spr;
typedef struct Obj {
    u8 pad[0x178];
    Vec2i pos;
    u8 pad180[0x1C0 - 0x180];
    AnimHdr *x1C0;
    u8 pad1C4[0x1E0 - 0x1C4];
    s32 x1E0;
    u8 pad1E4[4];
    struct Obj *x1E8;
    Spr *x1EC;
    u8 x1F0;
} Obj;
extern Obj *getObjectListItem(s32, s32);
extern s32 getObjectsOfType(s32);
extern void setSpriteFrame(void *, s32);
extern void setSpriteAnimationMode(void *, s32);
extern void playSpriteAnimation(AnimHdr *, void *, s32);
extern u8 D_082BFA38[];

static inline void Adjust(Vec2i *p) {
    s32 x = p->x >> 8;
    s32 y = p->y >> 8;
    p->x = x - 0x2D;
    p->y = y + 0xF;
}

static inline s32 Id(Obj *a) { return a->x1E0; }
static inline AnimHdr *Anim(Obj *a) { return a->x1C0; }

void sub_08003D78(Obj *o)
{
    Vec2i pos;
    Obj *r;
    s32 k;
    AnimHdr *a;

    pos = o->pos;
    Adjust(&pos);
    o->x1EC->pos = pos;
    setSpriteFrame(o->x1EC->x20, 0);
    setSpriteAnimationMode(o->x1EC->x20, 2);
    o->x1F0 = 1;
    r = NULL;
    k = 0;
    goto test;
loop:
    r = NULL;
    k++;
test:
    if (k > 15)
        goto done;
    r = getObjectListItem(getObjectsOfType(5), k);
    if (Id(r) != Id(o))
        goto loop;
done:
    o->x1E8 = r;
    playSpriteAnimation(Anim(r), D_082BFA38, 2);
    a = Anim(o->x1E8);
    setSpriteFrame(a, a->x8[0x15] - 1);
}
