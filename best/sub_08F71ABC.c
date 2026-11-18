s32 sub_08F71914(void *, s32);
s32 sub_08F71998(void *, s32);
void sub_08F719E4(void *, s32);
void sub_08F74C50(void *, s32, s32);
extern s32 D_030006CC[];
extern u8 D_03000D1C[];

struct Tbl { u8 pad[0x100]; s32 x100; u8 pad2[0x50]; s32 a[16]; };

void sub_08F71980(struct Tbl *t, s32 v)
{
    s32 i = sub_08F71914(t, v);
    t->a[i] = v;
}

void sub_08F719CC(struct Tbl *t, s32 v)
{
    s32 i = sub_08F71998(t, v);
    t->a[i] = 0;
}

void sub_08F71ABC(struct Tbl *t)
{
    s32 i = 0;
loop:
    if (t->a[i] == 0)
        sub_08F719E4(t, i);
    i++;
    if (i <= 15)
        goto loop;
    t->x100 = 0;
}

typedef struct { s32 x, y; } Vec2;
struct Ent {
    void *vt;
    u8 pad[8];
    Vec2 pos;
    u8 pad2[0x4C - 0x14];
    u8 f0 : 1;
    u8 kind : 4;
};

struct Ent *sub_08F71BFC(struct Ent *e, s32 kind, Vec2 *pos)
{
    sub_08F74C50(e, 4, D_030006CC[kind]);
    e->vt = D_03000D1C;
    e->pos = *pos;
    e->f0 = 0;
    e->kind = kind;
    return e;
}
