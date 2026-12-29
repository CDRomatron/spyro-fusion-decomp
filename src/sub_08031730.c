struct Unk7108 {
    u8 mode:3;
    u8 b0_3:1;
    u8 b0_4:1;
    u8 b0_5:1;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1;
};
extern struct Unk7108 D_02007108;

typedef struct { s32 x, y; } Vec2;
typedef struct { s32 key; void *val; } KeyVal;
extern u8 D_08060418[];
extern KeyVal D_08060454[];

void *getMessageById(s32 key)
{
    void *r = D_08060418;
    s32 i;

    for (i = 0; i < 0x46; i++) {
        if (D_08060454[i].key == key) {
            r = D_08060454[i].val;
            break;
        }
    }
    return r;
}

void sub_08031730(void)
{
    D_02007108.b0_6 = 1;
}

void setBgMode(s32 m)
{
    D_02007108.mode = m;
}

s32 isPointWithinRadius(Vec2 *a, Vec2 *b, s32 r)
{
    s32 dx = b->x - a->x;
    s32 dy = b->y - a->y;
    s32 res;

    dx >>= 8;
    dy >>= 8;
    res = 0;
    r >>= 8;
    if (dx * dx + dy * dy < r * r)
        res = 1;
    return res;
}
