typedef struct Rect { s32 x, y, w, h; } Rect;
typedef struct Vec { s32 x, y; } Vec;
typedef struct Thing { u8 pad[0x10]; s32 type; Vec *delta; } Thing;
typedef struct Ent { Thing *obj; s32 pad; } Ent;
typedef struct Size { u8 pad[4]; u8 w, h; u8 pad6[2]; } Size;
typedef struct Col {
    u8 pad0[0xB8];
    Ent ents[16];
    u8 hit[16];
    s32 count;
    s32 cnt14C, cnt150, cnt154, cnt158;
    u8 pad15C[0x14];
    Size size;
    Vec pos;
    u8 pad180[0x10];
    Rect area;
} Col;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern u8 lineIntersectsRect(Rect *, Thing *);
extern void *sub_0802F4C8(void *, Rect **, void *, u8);
extern u8 sub_0800D96C(Col *, Ent *, Vec *);
extern u8 sub_0800D9D4(Col *, Ent *, Vec *);
extern u8 sub_0800DA3C(Col *, Ent *, Vec *);
extern u8 sub_0800DA98(Col *, Ent *, Vec *);

static inline void Conv(Rect *res, Rect *r)
{
    Rect t;
    memset(&t, 0, sizeof(Rect));
    t.x = r->x >> 8;
    t.y = r->y >> 8;
    t.w = (r->x + r->w) >> 8;
    t.h = (r->y + r->h) >> 8;
    memcpy(res, &t, sizeof(Rect));
}

static inline Rect ToTile(s32 x, s32 y, s32 w, s32 h)
{
    Rect r;
    Rect res;
    r.x = x; r.y = y; r.w = w; r.h = h;
    {
        Rect *p = 0;
        p = &res;
        Conv(p, &r);
    }
    return res;
}

static inline void SetPos(Col *o, s32 x, s32 y) { o->pos.x = x; o->pos.y = y; }
static inline s32 Bottom(Rect *r) { return r->y + r->h; }
static inline s32 Right(Rect *r) { return r->x + r->w; }
static inline s32 Top(Rect *r) { return r->y; }

void sub_0800D1AC(Col *o)
{
    Rect box;
    Rect tile;
    s32 d;
    Thing *th;
    Rect *area;

    {
        s32 x, y;
        u32 w, h;
        Size *s;
        s32 px, py;
        px = o->pos.x;
        s = &o->size;
        w = s->w << 8;
        x = px - w / 2;
        py = o->pos.y;
        h = s->h << 8;
        y = py - h / 2;
        box.x = x; box.y = y; box.w = w; box.h = h;
    }

    d = Top(&o->area) - box.y;
    if (d > 0) {
        s32 i;
        tile = ToTile(box.x, box.y, box.w, d);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            th = e->obj;
            if (th->type == 5 && lineIntersectsRect(&tile, th)) {
                Vec v = o->pos;
                Vec *pv = &v;
                Vec out;
                sub_0802F4C8(&out, e, pv, 0);
                if (sub_0800DA3C(o, e, &out)) {
                    s32 h = (&o->size)->h;
                    s32 t = out.y + 0x100;
                    v.y = t + (h << 7);
                    o->hit[i] = 1;
                    o->cnt158++;
                }
                SetPos(o, v.x, v.y);
            }
        }
    }
    {
    Rect *a;
    s32 b = Bottom(&box);
    s32 ab;
    a = &o->area;
    ab = Bottom(a);
    d = b - ab;
    area = a;
    if (d > 0) {
        s32 i;
        tile = ToTile(box.x, ab, box.w, d);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            th = e->obj;
            if (th->type == 3 && lineIntersectsRect(&tile, th)) {
                Vec v = o->pos;
                Vec *pv = &v;
                Vec out;
                sub_0802F4C8(&out, e, pv, 0);
                if (sub_0800DA98(o, e, &out)) {
                    Vec *dv;
                    s32 dx, dy;
                    s32 h = (&o->size)->h;
                    s32 t = out.y - 0x100;
                    v.y = t - (h << 7);
                    o->hit[i] = 1;
                    o->cnt14C++;
                    dv = e->obj->delta;
                    dx = dv->x;
                    v.x += dx;
                    dy = dv->y;
                    v.y += dy;
                }
                SetPos(o, v.x, v.y);
            }
        }
    }
    }
    d = area->x - box.x;
    if (d > 0) {
        s32 i;
        tile = ToTile(box.x, box.y, d, box.h);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            th = e->obj;
            if (th->type == 1 && lineIntersectsRect(&tile, th)) {
                Vec v = o->pos;
                Vec *pv = &v;
                Vec out;
                sub_0802F4C8(&out, e, pv, 1);
                if (sub_0800D96C(o, e, &out)) {
                    s32 w = (&o->size)->w;
                    s32 t = out.x + 0x100;
                    v.x = t + (w << 7);
                    o->hit[i] = 1;
                    o->cnt150++;
                }
                SetPos(o, v.x, v.y);
            }
        }
    }
    d = Right(&box) - Right(area);
    if (d > 0) {
        s32 i;
        tile = ToTile(Right(area), box.y, d, box.h);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            th = e->obj;
            if (th->type == 2 && lineIntersectsRect(&tile, th)) {
                Vec v = o->pos;
                Vec *pv = &v;
                Vec out;
                sub_0802F4C8(&out, e, pv, 1);
                if (sub_0800D9D4(o, e, &out)) {
                    s32 w = (&o->size)->w;
                    s32 t = out.x - 0x100;
                    v.x = t - (w << 7);
                    o->hit[i] = 1;
                    o->cnt154++;
                }
                SetPos(o, v.x, v.y);
            }
        }
    }
}
