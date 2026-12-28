void sub_08F74C50(void *, s32, s32);
extern s32 D_030006CC[];
extern u8 D_03000D1C[];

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
