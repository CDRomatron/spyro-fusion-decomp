typedef struct { s32 x, y; } Vec2;

struct Cam {
    u8 *target;
    Vec2 pos;
    Vec2 goal;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
};

void getCardShopSlotPosition(s32 unused, s32 n, s32 *out) {
    out[0] = (n * 57 + 62) << 8;
    out[1] = 0x5400;
}

s32 sub_08030164(void *);

void sub_08006FC8(struct Cam *c) {
    switch (sub_08030164(c->target)) {
    case 1:
        if (c->f28 < 0x2800)
            c->f28 += 0x155;
        break;
    case 2:
        if (c->f28 > -0x2800)
            c->f28 -= 0x155;
        break;
    }
}

extern struct Cam *D_02006938;
void sub_08036DB4(void *);

void sub_0800713C(struct Cam *c, s32 flags) {
    D_02006938 = NULL;
    if (flags & 1)
        sub_08036DB4(c);
}

void sub_0800715C(struct Cam *c, u8 *target) {
    Vec2 v;
    c->target = target;
    c->f14 = 0;
    c->f24 = 0;
    c->f30 = 0;
    c->f34 = 0x700;
    c->f38 = 0x700;
    c->f3C = 0x80;
    c->f40 = -0x80;
    D_02006938 = c;
    v = *(Vec2 *)(target + 0x178);
    c->goal = v;
    c->pos = v;
    c->f2C = 0;
    c->f28 = 0;
}
