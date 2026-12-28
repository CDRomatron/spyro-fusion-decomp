typedef struct { s32 x, y; } Vec;
typedef struct { u8 pad[0x24]; u8 b24; } Spr;
typedef struct { s32 a, b, idx; } Ent12;
typedef struct {
    u8 pad0[0x34];
    s32 count;
    u8 pad38[0x40 - 0x38];
    s32 mid;
    s32 x44;
    s32 x48;
    u8 pad4C[4];
    s32 list;
    Spr *s54;
    Spr *s58;
    Spr *s5C;
    u8 pad60[4];
    s32 x64;
} Obj;
extern u8 D_02009644[];
extern u8 D_020094B0[];
extern u8 D_0200A810[];
extern s32 D_0805F7F4[];
extern Ent12 D_0805F898[];
extern u8 D_082D0AC0[];
extern u8 D_082D0BC8[];
extern u8 D_082E63FC[];
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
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
void sub_0801B128(Obj *, s32, Vec *);
s32 sub_080162D8(void *, s32);
Spr *sub_0802B460(void *, s32, Vec *);
void sub_0801B2F4(s32, Spr *);
extern void sub_0801B4B8(u8 *, s32, u8);

static inline void ToPix(Vec *d, Vec *s)
{
    d->x = s->x >> 8;
    d->y = s->y >> 8;
}

static inline Spr *Make(void *o, s32 g, Vec v)
{
    return sub_0802B460(o, g, &v);
}

static inline Spr *MakeP(void *o, s32 g, Vec *pp)
{
    Vec v = *pp;
    return sub_0802B460(o, g, &v);
}

static inline void SetFlag(Spr *p, u8 v)
{
    p->b24 = v;
}

void sub_0801A780(Obj *a)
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
    a->list = sub_0801B3BC(sub_08036DBC(0x10), a->count);
    for (i = 0; i < a->count; i++) {
        Spr *p;
        sub_0801B128(a, i, &pos);
        pos.y = 0x5E00;
        {
            void *o = sub_08036DBC(0x28);
            s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082D0AC0);
            Vec s = {0, 0};
            s.x = pos.x >> 8;
            s.y = pos.y >> 8;
            p = MakeP(o, g, &s);
        }
        sub_0801B2F4(a->list, p);
    }
    a->mid = sub_0800026A(sub_08000222(), a->count);
    sub_0801B128(a, a->mid, &pos);
    pos.y = 0x5E00;
    {
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), D_0805F7F4[D_0805F898[a->x64].idx]);
        Vec s = {0, 0};
        ToPix(&s, &pos);
        a->s54 = Make(o, g, s);
    }
    sub_0801B4B8(a, a->s54, 1);
    a->x44 = a->mid;
    do {
        a->x44 = sub_0800026A(sub_08000222(), a->count);
    } while (a->x44 == a->mid);
    sub_0801B128(a, a->x44, &pos);
    pos.y = 0x5E00;
    {
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082E63FC);
        Vec s = {0, 0};
        ToPix(&s, &pos);
        a->s5C = Make(o, g, s);
    }
    sub_0801B4B8(a, a->s5C, 1);
    a->x48 = 0;
    sub_0801B128(a, 0, &pos);
    pos.x += 0x800;
    pos.y = 0x3200;
    {
        void *o = sub_08036DBC(0x28);
        s32 g = sub_080162D8(sub_08036DBC(0x3C), (s32)D_082D0BC8);
        Vec s = {0, 0};
        ToPix(&s, &pos);
        a->s58 = Make(o, g, s);
    }
    SetFlag(a->s58, 1);
    sub_0801B4B8(a, a->s58, 1);
}
