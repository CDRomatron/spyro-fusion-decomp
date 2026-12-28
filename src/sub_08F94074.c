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
extern Vec2 D_0200E8F8;
extern Vec2 D_0200E900;
s32 sub_08F8F268(s32, s32);
void sub_08F93164(Self *);
Pos *sub_08F9339C(Self *);
void sub_08F93920(s32);
void sub_08F942D8(s32);
s32 sub_08F96F7C(void);
s32 sub_08F96FF4(void);

void sub_08F94074(Self *s) {
    if (s->f50 == 0)
        s->state = sub_08F96F7C();
    switch (s->state) {
    case 0:
        if (s->f50 == 0)
            s->t = sub_08F96FF4();
        break;
    case 1:
        break;
    case 2:
        sub_08F942D8(s->f40);
        sub_08F93920(s->f44);
        break;
    }
    {
        Vec2 a = D_0200E8F8;
        Vec2 b = D_0200E900;
        s32 dx = b.x - a.x;
        s32 t = s->t;
        Vec2 r = { a.x + sub_08F8F268(dx * t, 100),
                   a.y + sub_08F8F268((b.y - a.y) * t, 100) };
        sub_08F9339C(s)->pos = r;
    }
    sub_08F93164(s);
}
