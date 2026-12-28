typedef struct { s32 x; s32 y; } V2;
typedef struct { u8 pad[0xC]; V2 v; } Obj;
u16 sub_08F8F254(s32);
s32 sub_08F8F268(s32, u16);
static inline s32 Damp(s32 v) {
    s32 t = sub_08F8F268(-v, 0x3C);
    s32 r;
    if (v != 0) { r = t - 1; if (v < 0) r = t + 1; } else r = t;
    return r;
}

void sub_08F90FB8(Obj *o, u8 *keys) {
    V2 d;
    s32 vx, vy, k2, len;
    s32 x, y;
    u32 k;

    vx = o->v.x;
    d.x = Damp(vx);
    vy = o->v.y;
    d.y = Damp(vy);
    k = *keys;
    if (*keys & 0x40) d.y -= 0x10;
    if (*keys & 0x80) d.y += 0x10;
    if (*keys & 0x20) d.x -= 0x10;
    if (*keys & 0x10) d.x += 0x10;
    x = vx + d.x;
    o->v.x = x;
    y = vy + d.y;
    o->v.y = y;
    len = x * x + y * y;
    if (len > 0x40000) {
        u16 s = sub_08F8F254(len);
        k2 = (sub_08F8F268(0x10000, s) << 9) >> 8;
        o->v.x = (o->v.x * k2) >> 8;
        o->v.y = (k2 * o->v.y) >> 8;
    }
}
