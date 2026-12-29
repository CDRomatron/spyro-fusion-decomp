typedef struct {
    s32 x;
    s32 y;
} Vec;

typedef struct {
    u8 pad0[0xC];
    Vec pos;
    u8 pad14[0x3C];
    s32 dir;
} Bouncer;

typedef struct {
    u8 pad0[0x4C];
    s32 f4C;
} Actor;

extern u8 D_02010264[];
s32 sub_08F73B40(void);
void sub_08F73D9C(s32, void *, s32);
Vec *sub_08F6D96C(Actor *);
Vec *getObjectPosition(Actor *);
s32 sub_08F72D3C(s32);
u8 isBallTouchingPaddle(Bouncer *, Vec *);
s32 sub_08F72C40(Bouncer *);
void sub_08F6DCF8(Actor *, s32);
s32 sub_08F6DD2C(Actor *);
void sub_08F6DBE4(Actor *, s32);

#define ABS(v) ((v) < 0 ? -(v) : (v))
#define NEG_ABS(v) ((v) < 0 ? (v) : -(v))

static inline s32 Min(s32 a, s32 b)
{
    if (a > b)
        a = b;
    return a;
}

#define APPROACH(speed, axis)                                                      \
    {                                                                              \
        Vec *vel = sub_08F6D96C(o);                                                \
        s32 a = ABS(sub_08F6D96C(o)->speed);                                       \
        s32 d = getObjectPosition(o)->axis - pos.axis;                                  \
        s32 sign = 1;                                                              \
        s32 base;                                                                  \
        do { if (d < 0)                                                                 \
            sign = -1; } while (0);                                                             \
        base = vel->axis;                                                          \
        vel->axis = sign * Min(a, ({ s32 t, b, u; if (sub_08F72D3C(getObjectPosition(o)->axis - pos.axis) < 0) { t = sub_08F72D3C(getObjectPosition(o)->axis - pos.axis); b = -t; } else { t = sub_08F72D3C(getObjectPosition(o)->axis - pos.axis); b = t; } \
        u = t << 16; u &= 0xFF; b + u; })) + base; \
    }

u8 deflectBall(Bouncer *self, Actor *o)
{
    Vec pos;

    if (o->f4C <= 14)
        return 0;

    sub_08F73D9C(sub_08F73B40(), D_02010264, 0x100);
    pos = self->pos;
    sub_08F6D96C(o);
    sub_08F6D96C(o);

    switch (self->dir) {
    case 0:
        sub_08F6D96C(o)->y = NEG_ABS(sub_08F6D96C(o)->y);
        APPROACH(y, x);
        break;
    case 1:
        sub_08F6D96C(o)->x = ABS(sub_08F6D96C(o)->x);
        APPROACH(x, y);
        break;
    case 2:
        sub_08F6D96C(o)->y = ABS(sub_08F6D96C(o)->y);
        APPROACH(y, x);
        break;
    case 3:
        sub_08F6D96C(o)->x = NEG_ABS(sub_08F6D96C(o)->x);
        APPROACH(x, y);
        break;
    }

    while (isBallTouchingPaddle(self, getObjectPosition(o))) {
        getObjectPosition(o)->x += sub_08F6D96C(o)->x;
        getObjectPosition(o)->y += sub_08F6D96C(o)->y;
    }

    sub_08F6DCF8(o, sub_08F72C40(self));
    sub_08F6DBE4(o, sub_08F6DD2C(o));
    return 1;
}
