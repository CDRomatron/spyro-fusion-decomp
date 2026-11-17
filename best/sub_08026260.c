typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y; u8 b[0]; } Scale;
typedef struct { union { u32 w; u8 b; } now; u32 held; u32 rel; } Keys;
struct GInput { u32 x0; Keys keys; };
struct VEntry { s16 delta; s16 pad; void *fn; };
struct Ent { u32 x0; Vec2 pos; Scale sclA; Scale sclB; u8 pad1C[8]; u8 x24; };
struct EntList { struct VEntry *vt; struct Ent **items; };
struct Menu {
    u8 pad0[0x34]; s32 count; s32 x38; s32 speed; s32 x40; s32 x44; s32 sel; s32 x4C;
    struct EntList *list; struct Ent *x54; struct Ent *x58; struct Ent *x5C; u8 pad60[8];
    u32 state; s32 x6C; s32 x70; s32 x74; s32 x78;
};
extern struct GInput D_02006C04;
extern u8 D_0805DB50[];
extern u8 D_080E8A38[];
void sub_08000278(void *, void *);
s32 sub_08000208(s32);
s32 sub_0800025C(s32, s32);
void sub_0800C484(struct Menu *);
void sub_08014DA4(s32, s32);
s32 sub_08014E08(s32);
s32 sub_08014F20(void);
void sub_0801B1F0(struct EntList *);
void sub_0801B5F8(void *);
void sub_08026C8C(struct Menu *, s32, Vec2 *);
void sub_08026CB4(struct Menu *);
void sub_08026D10(struct Menu *, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);

static inline Vec2 ToFx(Vec2 *p) { Vec2 r = {0, 0}; r.x = p->x << 8; r.y = p->y << 8; return *(Vec2 *)&r; }
static inline Vec2 FromFx(Vec2 *p) { Vec2 r = {0, 0}; r.x = p->x >> 8; r.y = p->y >> 8; return *(Vec2 *)&r; }
#define SetV(d, X, Y) { Scale t; t.x = (X); t.y = (Y); *(d) = t; }

#define CONFIRM_CASE() { Keys k = D_02006C04.keys; if (k.now.b & 9) { s32 a = sub_08014F20(); sub_08014DA4(a, sub_08014E08(sub_08014F20()) - 1); sub_0801B5F8(D_0805DB50); sub_08026D10(o, 8); } }

void sub_08026260(struct Menu *o)
{
    Keys keys = D_02006C04.keys;
    struct EntList *l;
    s32 i;

    switch (o->state) {
    case 0: {
        Vec2 p0 = ToFx(&o->list->items[0]->pos);
        s32 y = p0.y;
        if (y > 0x5DFF) {
            o->x54->x24 = 1;
            o->x5C->x24 = 1;
            if (o->count > 1) {
                o->x78 = 0;
                o->state = 1;
                for (i = 0; i < o->count; i++) {
                    struct Ent *e = o->list->items[i];
                    Vec2 pos = ToFx(&e->pos);
                    Vec2 *pp = &pos;
                    pp->y = 0x5E00;
                    e->pos = FromFx(pp);
                }
            } else {
                o->state = 3;
            }
        } else {
            y += 0x180;
            for (i = 0; i < o->count; i++) {
                struct Ent *e = o->list->items[i];
                Vec2 pos = ToFx(&e->pos);
                Vec2 *pp = &pos;
                pp->y = y;
                e->pos = FromFx(pp);
            }
        }
        break;
    }
    case 1:
        if (o->x78 == o->x38) {
            Vec2 t;
            o->x58->x24 = 0;
            o->state = 3;
            sub_08026C8C(o, o->x40, &t);
            o->x54->pos = FromFx(&t);
            sub_08026C8C(o, o->x44, &t);
            o->x5C->pos = FromFx(&t);
        } else {
            sub_08026CB4(o);
            if (o->x70 == o->x40) o->x40 = o->x74;
            else if (o->x74 == o->x40) o->x40 = o->x70;
            if (o->x44 == o->x70) o->x44 = o->x74;
            else if (o->x44 == o->x74) o->x44 = o->x70;
            o->x78++;
            sub_0801B1F0(o->list);
            o->state = 2;
            sub_08029B0C(sub_08029C8C(), D_080E8A38, 0x100);
        }
        break;
    case 2: {
        struct Ent *ea = o->list->items[o->x70];
        struct Ent *eb = o->list->items[o->x74];
        Vec2 a = ToFx(&ea->pos);
        Vec2 b = ToFx(&eb->pos);
        Vec2 ta, tb;
        Vec2 *pa = &a;
        Vec2 *pb = &b;
        sub_08026C8C(o, o->x70, &ta);
        sub_08026C8C(o, o->x74, &tb);
        if (pa->x == ta.x && pb->x == tb.x) {
            o->state = 1;
            SetV(&ea->sclA, 0x100, 0x100);
            SetV(&ea->sclB, 0x100, 0x100);
            SetV(&eb->sclA, 0x100, 0x100);
            SetV(&eb->sclB, 0x100, 0x100);
            ea->pos = FromFx(&ta);
            eb->pos = FromFx(&tb);
        } else {
            s32 d, da, half, k, ang, v, s, sy;
            if (a.x > ta.x) { a.x -= o->speed; if (a.x < ta.x) a.x = ta.x; }
            else { a.x += o->speed; if (a.x > ta.x) a.x = ta.x; }
            if (b.x > tb.x) { b.x -= o->speed; if (b.x < tb.x) b.x = tb.x; }
            else { b.x += o->speed; if (b.x > tb.x) b.x = tb.x; }
            d = ta.x - tb.x;
            if (d < 0) d = tb.x - ta.x;
            da = a.x - ta.x;
            if (da < 0) da = ta.x - a.x;
            ang = sub_08000208((sub_0800025C(da << 8, d) * 180) << 4) >> 30;
            a.y -= ang;
            b.y += ang;
            half = d / 2;
            k = sub_0800025C(0x4000, half >> 8);
            v = d - da;
            if (v < half) s = 0x10000 - (v >> 8) * k;
            else s = ((v - half) >> 8) * k + 0xC000;
            s >>= 8;
            sy = sub_0800025C(0x10000, s);
            SetV(&ea->sclA, s, sy);
            SetV(&ea->sclB, s, sy);
            da = b.x - tb.x;
            if (da < 0) da = tb.x - b.x;
            v = d - da;
            if (v < half) { s = (v >> 8) * k + 0x10000; }
            else { s = ((v - half) >> 8) * k - 0x200; s = 0x4000 - s; }
            s >>= 8;
            sy = sub_0800025C(0x10000, s);
            SetV(&eb->sclA, s, sy);
            SetV(&eb->sclB, s, sy);
            ea->pos = FromFx(&a);
            eb->pos = FromFx(&b);
        }
        break;
    }
    case 4: {
        s32 sel = o->sel;
        struct Ent *e = o->list->items[sel];
        if (ToFx(&e->pos).y <= 0x3200) {
            if (sel == o->x40) sub_08026D10(o, 5);
            else if (sel == o->x44) sub_08026D10(o, 6);
            else sub_08026D10(o, 7);
        } else {
            Vec2 q = ToFx(&e->pos);
            Vec2 *pq = &q;
            pq->y -= 0x80;
            if (pq->y < 0x3200) pq->y = 0x3200;
            e->pos = FromFx(pq);
        }
        break;
    }
    case 3: {
        u32 dir = D_02006C04.keys.now.w & 0xF0;
        Vec2 t;
        Vec2 c;
        sub_08026C8C(o, o->sel, &t);
        t.x += 0x800;
        c = ToFx(&o->x58->pos);
        if (c.x == t.x) {
            Keys k = D_02006C04.keys;
            if (k.now.b & 1) {
                o->x54->x24 = 0;
                o->x5C->x24 = 0;
                o->state = 4;
                break;
            }
            if (dir == 0xA0 || dir == 0x20 || dir == 0x60) { if (--o->sel == -1) o->sel = 0; }
            if (dir == 0x90 || dir == 0x10 || dir == 0x50) { s32 old = o->sel; if (++o->sel == o->count) o->sel = old; }
        } else {
            if (c.x < t.x) { c.x += 0x200; if (c.x > t.x) c.x = t.x; }
            else { c.x -= 0x200; if (c.x < t.x) c.x = t.x; }
            o->x58->pos = FromFx(&c);
        }
        break;
    }
    case 5: CONFIRM_CASE(); break;
    case 6: CONFIRM_CASE(); break;
    case 7: CONFIRM_CASE(); break;
    case 8: break;
    }
    l = o->list;
    sub_08000278((u8 *)l + l->vt[2].delta, l->vt[2].fn);
    sub_0800C484(o);
}
