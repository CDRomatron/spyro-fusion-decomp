/* identical to sub_08F94074 (matched), with its names changed by decompdecomp */
typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad0[4]; Vec2 pos; } Pos;
typedef struct {
    u8 pad0[0x40];
    s32 f40;
    s32 f44;
    s32 state;
    s32 t;
    u8 f50;
} Self;
extern Vec2 D_0200E760;
extern Vec2 D_0200E768;
s32 sub_08F6D43C(s32, s32);
void sub_08F70E34(Self *);
Pos *sub_08F7106C(Self *);
void sub_08F7180C(s32);
void sub_08F72810(s32);
s32 sub_08F74F44(void);
s32 sub_08F74FBC(void);

void sub_08F725AC(Self *s) {
    if (s->f50 == 0)
        s->state = sub_08F74F44();
    switch (s->state) {
    case 0:
        if (s->f50 == 0)
            s->t = sub_08F74FBC();
        break;
    case 1:
        break;
    case 2:
        sub_08F72810(s->f40);
        sub_08F7180C(s->f44);
        break;
    }
    {
        Vec2 a = D_0200E760;
        Vec2 b = D_0200E768;
        s32 dx = b.x - a.x;
        s32 t = s->t;
        Vec2 r = { a.x + sub_08F6D43C(dx * t, 100),
                   a.y + sub_08F6D43C((b.y - a.y) * t, 100) };
        sub_08F7106C(s)->pos = r;
    }
    sub_08F70E34(s);
}
