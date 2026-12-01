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

extern void sub_0803BCFC(void *, s32, s32);
extern void sub_0803BC14(void *, void *, s32);
extern u8 sub_0802EF90(Rect *);
extern void sub_0802F4C8(Vec *, Ent *, Vec *, s32);
extern u8 sub_0800D96C(Col *, Ent *, Vec *);
extern u8 sub_0800D9D4(Col *, Ent *, Vec *);
extern u8 sub_0800DA3C(Col *, Ent *, Vec *);
extern u8 sub_0800DA98(Col *, Ent *, Vec *);

static inline Rect Conv(Rect *r)
{
    Rect t;
    Rect res;
    sub_0803BCFC(&t, 0, sizeof(Rect));
    t.x = r->x >> 8;
    t.y = r->y >> 8;
    t.w = (r->x + r->w) >> 8;
    t.h = (r->y + r->h) >> 8;
    sub_0803BC14(&res, &t, sizeof(Rect));
    return res;
}

static inline Rect ToTile(s32 x, s32 y, s32 w, s32 h)
{
    Rect r;
    r.x = x; r.y = y; r.w = w; r.h = h;
    return Conv(&r);
}

void sub_0800D1AC(Col *o)
{
    Rect box;
    Rect tile;
    s32 d;
    s32 i;
    Rect *area;

    {
        s32 x, y;
        u32 w, h;
        Size *s;
        x = o->pos.x;
        s = &o->size;
        w = s->w << 8;
        x -= w / 2;
        y = o->pos.y;
        h = s->h << 8;
        y -= h / 2;
        box.x = x; box.y = y; box.w = w; box.h = h;
    }

    {
        Rect *a = &o->area;
        d = a->y - box.y;
    }
    if (d > 0) {
        tile = ToTile(box.x, box.y, box.w, d);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            if (e->obj->type == 5 && sub_0802EF90(&tile)) {
                Vec out;
                Vec v;
                v = o->pos;
                sub_0802F4C8(&out, e, &v, 0);
                if (sub_0800DA3C(o, e, &out)) {
                    Size *s = &o->size;
                    v.y = out.y + 0x100 + (s->h << 7);
                    o->hit[i] = 1;
                    o->cnt158++;
                }
                o->pos.x = v.x;
                o->pos.y = v.y;
            }
        }
    }
    area = &o->area;
    d = (box.y + box.h) - (area->y + area->h);
    if (d > 0) {
        tile = ToTile(box.x, area->y + area->h, box.w, d);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            if (e->obj->type == 3 && sub_0802EF90(&tile)) {
                Vec out;
                Vec v;
                v = o->pos;
                sub_0802F4C8(&out, e, &v, 0);
                if (sub_0800DA98(o, e, &out)) {
                    Vec *dv;
                    Size *s = &o->size;
                    v.y = out.y - 0x100 - (s->h << 7);
                    o->hit[i] = 1;
                    o->cnt14C++;
                    dv = e->obj->delta;
                    v.x += dv->x;
                    v.y += dv->y;
                }
                o->pos.x = v.x;
                o->pos.y = v.y;
            }
        }
    }
    d = area->x - box.x;
    if (d > 0) {
        tile = ToTile(box.x, box.y, d, box.h);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            if (e->obj->type == 1 && sub_0802EF90(&tile)) {
                Vec out;
                Vec v;
                v = o->pos;
                sub_0802F4C8(&out, e, &v, 1);
                if (sub_0800D96C(o, e, &out)) {
                    Size *s = &o->size;
                    v.x = out.x + 0x100 + (s->w << 7);
                    o->hit[i] = 1;
                    o->cnt150++;
                }
                o->pos.x = v.x;
                o->pos.y = v.y;
            }
        }
    }
    d = (box.x + box.w) - (area->x + area->w);
    if (d > 0) {
        tile = ToTile(area->x + area->w, box.y, d, box.h);
        for (i = 0; i < o->count; i++) {
            Ent *e = &o->ents[i];
            if (e->obj->type == 2 && sub_0802EF90(&tile)) {
                Vec out;
                Vec v;
                v = o->pos;
                sub_0802F4C8(&out, e, &v, 1);
                if (sub_0800D9D4(o, e, &out)) {
                    Size *s = &o->size;
                    v.x = out.x - 0x100 - (s->w << 7);
                    o->hit[i] = 1;
                    o->cnt154++;
                }
                o->pos.x = v.x;
                o->pos.y = v.y;
            }
        }
    }
}
