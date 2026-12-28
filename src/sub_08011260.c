typedef struct { s32 x, y; } Vec2i;
typedef struct { u16 type; u16 x; u16 y; u16 res; } Spawn8;
typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } Obj;
typedef struct { u16 count; u16 pad; Spawn8 *spawns; u16 *offs; u8 *data; } Level;

extern s32 D_02000E10;
u8 sub_08011258(s32, u8 *);
Obj *func_0800E42C(u16, Vec2i *, u8 *);
extern void sub_08012044(s32, s32);

static inline Vec2i MakePos(u16 *t) {
    Vec2i p = { t[0] << 8, t[1] << 8 };
    return p;
}

void sub_08011260(Level *l)
{
    s32 id = 1;
    s32 i;
    D_02000E10 = 0;
    i = 0;
    goto check;
body:
    {
        Spawn8 *e = &l->spawns[i];
        u8 *res = l->data + l->offs[e->res];
        if (sub_08011258(id, res)) {
            Vec2i pos;
            Obj *o;
            pos = MakePos(&e->x);
            o = func_0800E42C(e->type, &pos, res);
            if (o) {
                VEntry *v = o->vt;
                v += 8;
                ((void (*)(void *, s32))v->fn)((u8 *)o + v->delta, id);
                sub_08012044(o, e->type);
            }
        }
    }
    id++;
    i++;
check:
    if (i < l->count)
        goto body;
}
