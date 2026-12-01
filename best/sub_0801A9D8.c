typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b0; u8 b1; u16 h; s32 a, b; } Pad;
typedef struct { s32 f0; Pad pad; } Input;
typedef struct { u8 pad[4]; Vec2 pos; } Item;
typedef struct { u8 pad[4]; Item **items; } List;
typedef struct { u8 pad[0x10]; s16 delta; s16 pad12; void *fn; } VT;
typedef struct { VT *vt; } VObj;
typedef struct {
    u8 pad[0x34];
    s32 count;
    u8 pad38[8];
    s32 f40, f44, sel;
    u8 pad4C[4];
    List *list;
    u8 *p54;
    Item *p58;
    u8 *p5c;
    u8 pad60[8];
    s32 state;
    u8 pad6C[0xc];
    s32 f78;
} Obj;
extern Input D_02006C04;
extern u8 D_0805DB50[];
extern void sub_08000278(void *, void *);
extern void sub_0800C484(Obj *);
extern void sub_0801B090(Obj *, s32);
extern void sub_0801B5F8(void *);
extern s32 sub_08014F20(void);
extern s32 sub_08014E08(s32);
extern void sub_08014DA4(s32, s32);
extern void sub_0801B128(Obj *, s32, s32 *);

static inline Pad *PadOf(Input *in) { return &in->pad; }

static inline Vec2 ToFixed(Vec2 *v)
{
    Vec2 r = { 0, 0 };
    Vec2 *pr = &r;
    pr->x = v->x << 8;
    pr->y = v->y << 8;
    return r;
}

static inline void SetFixed(Vec2 *dst, Vec2 *p)
{
    Vec2 r = { 0, 0 };
    Vec2 *pr = &r;
    pr->x = p->x >> 8;
    pr->y = p->y >> 8;
    *dst = r;
}

void sub_0801A9D8(Obj *o)
{
    Input *in = &D_02006C04;
    Pad cur = *PadOf(in);
    Pad p;
    s32 i;

    switch (o->state) {
    case 0: {
        Vec2 a = ToFixed(&o->list->items[0]->pos);
        s32 y = a.y;
        if (y > 0x5DFF) {
            o->p54[0x24] = 1;
            o->p5c[0x24] = 1;
            if (o->count > 1) {
                o->f78 = 0;
                o->state = 1;
                ((u8 *)o->p58)[0x24] = 0;
                for (i = 0; i < o->count; i++) {
                    Item *it = o->list->items[i];
                    Vec2 q = ToFixed(&it->pos);
                    q.y = 0x5E00;
                    SetFixed(&it->pos, &q);
                }
            } else {
                o->state = 1;
            }
        } else {
            y += 0x180;
            for (i = 0; i < o->count; i++) {
                Item *it = o->list->items[i];
                Vec2 q = ToFixed(&it->pos);
                q.y = y;
                SetFixed(&it->pos, &q);
            }
        }
        break;
    }
    case 2: {
        Item *it = o->list->items[o->sel];
        Vec2 a = ToFixed(&it->pos);
        if (a.y <= 0x3200) {
            if (o->sel == o->f40)
                sub_0801B090(o, 3);
            else if (o->sel == o->f44)
                sub_0801B090(o, 4);
            else
                sub_0801B090(o, 5);
        } else {
            Vec2 q = ToFixed(&it->pos);
            q.y -= 0x80;
            if (q.y < 0x3200)
                q.y = 0x3200;
            SetFixed(&it->pos, &q);
        }
        break;
    }
    case 1: {
        s32 key = *(s32 *)PadOf(in) & 0xF0;
        s32 v;
        Vec2 q;
        sub_0801B128(o, o->sel, &v);
        v += 0x800;
        q = ToFixed(&o->p58->pos);
        if (q.x == v) {
            p = *PadOf(in);
            if (p.b0 & 1) {
                o->p54[0x24] = 0;
                o->p5c[0x24] = 0;
                o->state = 2;
            } else {
                if (key == 0xA0 || key == 0x20 || key == 0x60) {
                    if (--o->sel == -1)
                        o->sel = 0;
                }
                if (key == 0x90 || key == 0x10 || key == 0x50) {
                    s32 s = o->sel;
                    o->sel = s + 1;
                    if (s + 1 == o->count)
                        o->sel = s;
                }
            }
        } else {
            if (q.x < v) {
                q.x += 0x200;
                if (q.x > v)
                    q.x = v;
            } else {
                q.x -= 0x200;
                if (q.x < v)
                    q.x = v;
            }
            SetFixed(&o->p58->pos, &q);
        }
        break;
    }
    case 3:
        p = *PadOf(in);
        if (p.b0 & 9) {
            s32 a = sub_08014F20();
            sub_08014DA4(a, sub_08014E08(sub_08014F20()) - 1);
            sub_0801B5F8(D_0805DB50);
            sub_0801B090(o, 6);
        }
        break;
    case 4:
        p = *PadOf(in);
        if (p.b0 & 9) {
            s32 a = sub_08014F20();
            sub_08014DA4(a, sub_08014E08(sub_08014F20()) - 1);
            sub_0801B5F8(D_0805DB50);
            sub_0801B090(o, 6);
        }
        break;
    case 5:
        p = *PadOf(in);
        if (p.b0 & 9) {
            s32 a = sub_08014F20();
            sub_08014DA4(a, sub_08014E08(sub_08014F20()) - 1);
            sub_0801B5F8(D_0805DB50);
            sub_0801B090(o, 6);
        }
        break;
    case 6:
        break;
    }
    {
        VObj *vo = *(VObj **)((u8 *)o + 0x50);
        sub_08000278((u8 *)vo + vo->vt->delta, vo->vt->fn);
    }
    sub_0800C484(o);
}
