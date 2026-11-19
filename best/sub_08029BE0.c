/* identical to sub_08F73C98 (matched), with its names changed by decompdecomp */
extern void sub_08038BE8(void);
extern u8 D_030006E4;
extern u32 D_02010218;
typedef struct { s32 state; s32 val; } ObjC98;
static inline u8 IsIdle(ObjC98 *o) {
    u8 r = 0;
    if (o->state == 0) r = 1;
    return r;
}
void sub_08029BE0(ObjC98 *o) {
    u8 z = IsIdle(o);
    if (z == 0) {
        o->state = z;
        sub_08038BE8();
        D_030006E4 = z;
        o->val = D_02010218;
    }
}

typedef struct { s32 x, y; } Vec2s;
void sub_080059F8(u8 *p) {
    Vec2s v;
    Vec2s *pv = &v;
    s32 x, y;
    *pv = *(Vec2s *)(p + 0x178);
    x = pv->x >> 8;
    y = pv->y >> 8;
    pv->y = y;
    pv->x = x;
    if (*(p + 0x258))
        pv->y = y + 25;
    else
        pv->y = y - 25;
    *(Vec2s *)(*(u8 **)(p + 0x264) + 4) = v;
    *(p + 0x269) = 1;
}

extern void sub_08005464(u8 *);
extern void sub_0801C77C(u8 *);
void sub_080059D8(u8 *o) {
    if (*(s32 *)(o + 0x1E4) == 0xA)
        sub_08005464(o);
    else
        sub_0801C77C(o);
}

extern void sub_0801D438(u8 *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, u32, u32);
extern void sub_08005588(u8 *);
extern void sub_0801D400(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, s32);
void sub_08005938(u8 *o) {
    sub_0801D438(o, 0xC);
    sub_08029B0C(sub_08029C8C(), 0x080E8870, 0x100);
    sub_08005588(o);
    sub_0801D400(o, 1, 0);
    sub_0801D3C8(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 0xA;
}
