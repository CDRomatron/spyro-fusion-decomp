typedef struct { s32 x, y; } Vec2i;
typedef struct { s16 off; s16 pad; s32 val; } Ent;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 lo:6; u8 hi:2; } Bits7;
extern u8 D_02005EF8[];
extern s32 D_02006F84;
extern s32 D_02000EDC;
void sub_0800027C(void *, s32, s32);
s8 sub_0800389C(s32 *, s32);
void sub_0800D8D8(u8 *, s32 *);
void sub_0800DB64(u8 *, s32);
void sub_0800DE1C(u8 *);
u8 *sub_080162D8(void *, s32);
s32 sub_080251E4(s32);
void sub_0802FD4C(u8 *, Vec2i *);
void sub_08030470(s32 *, u8 *);
void *sub_08036DBC(s32);
void sub_0803BC14(void *, void *, s32);
#define Q (*(u8 **)(o + 0x1C0))
static inline void Create(u8 *volatile *slot, s32 a1) {
    *slot = sub_080162D8(sub_08036DBC(0x3C), a1);
}
static inline void Setup(u8 *o, u8 a3, u8 a4b) {
    Ent *e;
    u8 *q;
    sub_0800DB64(o, *(s32 *)(Q + 8) + 0xC);
    e = (Ent *)(*(u8 **)(Q + 0x30) + 0x18);
    sub_0800027C(Q + e->off, a3, e->val);
    e = (Ent *)(*(u8 **)(Q + 0x30) + 0x20);
    sub_0800027C(Q + e->off, a4b, e->val);
    q = Q;
    e = (Ent *)(*(u8 **)(q + 0x30) + 0x38);
    sub_0800027C(q + e->off, sub_080251E4(D_02006F84), e->val);
    ((Bits7 *)(o + 7))->hi = *(s32 *)(Q + 0x24);
}
void *sub_0802F9DC(u8 *o, s32 a1, Vec2i *pos, u8 a3, Byte1 a4) {
    s32 s[4];
    Vec2i t;
    Vec2i *tp;
    s32 z;
    s32 v;
    u32 w, h;
    s32 x, y;
    u8 a4b = a4.b;
    sub_0800DE1C(o);
    *(u8 **)o = D_02005EF8;
    *(s32 *)(o + 0x1D8) = z = 0;
    o[0x1C8] = z;
    v = o[0x15C]; v = (v & -9) | 8; o[0x15C] = v;
    Create((u8 *volatile *)(o + 0x1C0), a1);
    Setup(o, a3, a4b);
    t = *pos;
    tp = &t;
    sub_0802FD4C(o, tp);
    {
        s32 tx = tp->x;
        s32 ty = tp->y;
        s32 px;
        u8 *b;
        *(s32 *)(o + 0x178) = tx;
        *(s32 *)(o + 0x17C) = ty;
        px = *(s32 *)(o + 0x178);
        b = o + 0x170;
        w = b[4] << 8;
        x = px - (w >> 1);
        h = b[5] << 8;
        y = ty - (h >> 1);
    }
    s[0] = x; s[1] = y; s[2] = w; s[3] = h;
    sub_0803BC14(s, s, 0x10);
    sub_0800D8D8(o, s);
    *(s32 *)(o + 0x1C4) = z;
    *(s32 *)(o + 0x1CC) = z;
    *(s32 *)(o + 0x1D4) = z;
    sub_08030470(s, o);
    o[0x10] = sub_0800389C(s, D_02000EDC);
    return o;
}
