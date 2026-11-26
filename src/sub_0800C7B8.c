typedef struct { s16 delta; s16 pad; void *fn; } VEntry;
typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 data[8]; } Item8;
typedef struct {
    Item8 items[16];
    u8 flags[16];
    s32 count;
    s32 f94;
    s32 f98;
    s32 f9C;
    s32 fA0;
} List;
typedef struct {
    VEntry *vt;
    u8 pad4[0x10];
    List l1;
    List l2;
    u8 pad15C;
    s8 flags15D;
    u8 pad15E[0x1A];
    Vec2i pos;
    Vec2i prev;
    Vec2i delta;
} Obj;
void sub_08000278(void *, void *);
void sub_0800C9E8(Obj *);
void sub_0802F3B8(Item8 *);

static inline void VCall(Obj *o, s32 idx)
{
    VEntry *e = (VEntry *)((u8 *)o->vt + idx);
    sub_08000278((u8 *)o + e->delta, e->fn);
}

static inline void ListClear(List *l)
{
    s32 i;
    for (i = 0; i < l->count; i++)
        l->flags[i] = 0;
    l->count = 0;
    l->f94 = 0;
    l->fA0 = 0;
    l->f98 = 0;
    l->f9C = 0;
}

void sub_0800C7B8(Obj *o)
{
    s32 i;
    o->flags15D &= ~8;
    VCall(o, 0x68);
    ListClear(&o->l1);
    sub_0800C9E8(o);
    o->delta.x = o->pos.x - o->prev.x;
    o->delta.y = o->pos.y - o->prev.y;
    o->prev = o->pos;
    VCall(o, 0x70);
    VCall(o, 0x78);
    VCall(o, 0x80);
    for (i = 0; i < o->l2.count; i++)
        sub_0802F3B8(&o->l2.items[i]);
    ListClear(&o->l2);
}
