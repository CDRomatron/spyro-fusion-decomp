typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0x24]; u8 b24; } Spr;
typedef struct { s32 a, b, idx; } Ent12;
typedef struct {
    u8 pad0[0x34];
    s32 x34;
    u8 pad38[4];
    s32 list;
    Spr *s40;
    Spr *s44;
    Spr *arr[3];
    Spr *s54;
    Spr *s58;
    s32 kind[3];
    s32 flag[3];
} Obj;
extern u8 D_02009644[];
extern u8 D_020094B0[];
extern u8 D_0200A810[];
extern s32 D_0805F7F4[];
extern Ent12 D_0805F898[];
extern u8 D_082D0BE0[];
extern u8 D_082D0BC8[];
extern u8 D_082E63FC[];
extern u8 D_0829D9E0[];
extern Vec D_0803CA6C;
void sub_0800C460(void);
void sub_08031650(s32);
void sub_080316AC(s32);
void sub_0803175C(s32);
void sub_08031640(void);
void sub_08031774(void);
void sub_0801BC4C(void *);
void sub_0802EEA8(void *, s32);
void *sub_08036DBC(s32);
s32 sub_0801B3BC(void *, s32);
void sub_08006BBC(Obj *, s32, Vec *);
s32 sub_080162D8(void *, s32);
Spr *sub_0802B460(void *, s32, Vec *);
void sub_0801B2F4(s32, Spr *);
extern void sub_0801B4B8(Obj *, Spr *, u8);

static inline void ToPix(Vec *d, Vec *s)
{
    d->x = s->x >> 8;
    d->y = s->y >> 8;
}

static inline Spr *Make(void *o, s32 g, Vec v)
{
    return sub_0802B460(o, g, &v);
}

static inline void Create(Spr **dst, s32 gfx, Vec *p)
{
    void *o = sub_08036DBC(0x28);
    s32 g = sub_080162D8(sub_08036DBC(0x3C), gfx);
    Vec s = {0, 0};
    ToPix(&s, p);
    *dst = Make(o, g, s);
}

static inline void SetFlag(Spr *p, u8 v)
{
    p->b24 = v;
}

void sub_080060A4(Obj *a)
{
    Vec pos;
    s32 i;

    sub_0800C460();
    sub_08031650(0);
    sub_08031650(1);
    sub_080316AC(2);
    sub_08031650(3);
    sub_0803175C(4);
    sub_08031640();
    sub_08031774();
    sub_0801BC4C(D_02009644);
    sub_0801BC4C(D_020094B0);
    sub_0802EEA8(D_0200A810, 0x200);
    a->list = sub_0801B3BC(sub_08036DBC(0x10), 3);
    for (i = 0; i < 3; i++) {
        sub_08006BBC(a, i, &pos);
        if (a->flag[i] != 0) {
            Spr **arr = a->arr;
            Spr **dst = &arr[i];
            void *o = sub_08036DBC(0x28);
            s32 g = sub_080162D8(sub_08036DBC(0x3C), D_0805F7F4[D_0805F898[a->kind[i]].idx]);
            Vec s = {0, 0};
            ToPix(&s, &pos);
            *dst = Make(o, g, s);
        } else {
            Spr **arr = a->arr;
            Spr **dst = &arr[i];
            void *o = sub_08036DBC(0x28);
            s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082D0BE0);
            Vec s = {0, 0};
            ToPix(&s, &pos);
            *dst = Make(o, g, s);
        }
        sub_0801B2F4(a->list, a->arr[i]);
    }
    {
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082E63FC);
        Vec s = {0, 0};
        ToPix(&s, &pos);
        a->s44 = Make(o, g, s);
    }
    a->x34 = 0;
    sub_08006BBC(a, 0, &pos);
    pos.x += 0x800;
    pos.y = 0x3C00;
    {
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082D0BC8);
        Vec s = {0, 0};
        ToPix(&s, &pos);
        a->s40 = Make(o, g, s);
    }
    SetFlag(a->s40, 1);
    sub_0801B4B8(a, a->s40, 1);
    {
        Vec v = D_0803CA6C;
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_0829D9E0);
        a->s58 = sub_0802B460(o, g, &v);
    }
    sub_0801B4B8(a, a->s58, 1);
}
