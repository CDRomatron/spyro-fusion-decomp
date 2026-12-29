struct VEnt { s16 adj; s16 pad; void (*fn)(void *, s32); };
typedef struct { s32 pad0; void **items; } List;
typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[8]; s32 x, y; } Off;
typedef struct { u8 pad[4]; Vec2i v; } Dst;
typedef struct {
    u8 pad0[0x1C];
    List *list;
    Dst *dst;
    u8 pad24[4];
    s32 cur;
    u8 pad2C[4];
    Off *off;
} Obj;

typedef struct { s32 pad0; void **items; s32 pad8; s32 count; } Info;
Info *getMenuButtons(Obj *o);
s32 getSelectedMenuButton(Obj *o);
Vec2i *getTextLabelPosition(void *e);

static inline void VCall(u8 *e, s32 k)
{
    struct VEnt *v = (struct VEnt *)(*(u8 **)e + 0x30);
    v->fn(e + v->adj, k);
}

void selectMenuButton(Obj *o, s32 n)
{
    if (n >= getMenuButtons(o)->count)
        n = getMenuButtons(o)->count - 1;
    VCall(o->list->items[getSelectedMenuButton(o)], 0);
    o->cur = n;
    VCall(o->list->items[getSelectedMenuButton(o)], 1);
    if (o->off != NULL) {
        Info *l = getMenuButtons(o);
        Vec2i *p = getTextLabelPosition(l->items[getSelectedMenuButton(o)]);
        Off *f = o->off;
        Vec2i s = { p->x + f->x, p->y + f->y };
        o->dst->v = s;
    }
}
