s32 sub_08015C5C(u8 *, s32, s32, s32);
s32 sub_08015F68(u8 *, s32, s32, s32, s32 *, s32 *, s32);
s32 sub_08015D88(u8 *, s32, s32, s32, s32 *, s32 *, s32);
s32 sub_0801B8D8(u8 *, s32);
void sub_0802EDB0(u8 *, s32, s32);
extern u8 D_020094B0[];

typedef struct { s32 a0; s32 shift; s32 a8; s32 aC; s32 base; } Gfx;
typedef struct { s32 x0; s32 v; u8 pad[0x24]; } Ent;
typedef struct { s32 x0; Ent *ents; } Hdr;
typedef struct { Hdr *hdr; u16 *ids; s32 n; } Def;
typedef struct { u8 pad[8]; Def *def; s32 idx; u8 pad10[8]; s32 n; s32 mode; } Obj;

static inline Ent *GetEnt(s32 i, Def *d) {
    return &d->hdr->ents[d->ids[i]];
}

void sub_08016154(Obj *o, s32 a1, s32 *sx, s32 *sy, s32 flag) {
    s32 sh;
    s32 n;
    s32 r;
    s32 x;
    u8 *t;
    Gfx *g = (Gfx *)0x0200A810;

    sh = g->base << g->shift;
    t = D_020094B0;
    n = o->n;
    if (n == 0)
        n = o->def->n;
    x = sub_0801B8D8(t, n);
    if (*sx == 0x100 && *sy == *sx && flag == 0)
        r = sub_08015C5C((u8 *)o, a1, sh, x);
    else if (*sx <= 0xFF || *sy <= 0xFF)
        r = sub_08015F68((u8 *)o, a1, sh, x, sx, sy, flag);
    else
        r = sub_08015D88((u8 *)o, a1, sh, x, sx, sy, flag);
    if (o->mode == 1)
        r *= 2;
    sub_0802EDB0((u8 *)0x0200A810, GetEnt(o->idx, o->def)->v, r);
}
