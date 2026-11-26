typedef struct { s32 a, b; } Pair;
typedef struct {
    u8 pad0[0x1E4];
    s32 x, y;
    u8 pad1EC[0x238 - 0x1EC];
    u32 lo : 4;
    u32 f1 : 16;
    u32 f2 : 16 __attribute__((packed));
    u32 hi : 28;
    u8 pad240[0x250 - 0x240];
    s32 f250;
    u8 pad254[4];
    u8 anim[4];
} Obj;
u8 sub_08031824(void *, void *, s32);
void sub_08027A44(Obj *, u8 *);
void sub_08027640(Obj *, u8 *);
s32 sub_0800025C(s32, s32);
void sub_0802B1D4(void *, void *);
void sub_08001834(u8 *, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);
void sub_08027378(Obj *, u8 *);
void sub_080275B8(Obj *, u8 *);
extern Pair D_0805F03C;
extern u8 D_08289E24[], D_08289E0C[], D_080E8A8C[];

static inline u8 InRange(s32 dx2, s32 dy2)
{
    Pair r;
    u8 res;
    if (dx2 < 0 || dy2 < 0)
        return 0;
    r = D_0805F03C;
    res = 0;
    if (sub_0800025C(dx2, r.a) + sub_0800025C(dy2, r.b) <= 0x10000)
        res = 1;
    return res;
}

void sub_08027128(Obj *o, u8 *a1)
{
    s32 *p;
    u32 t;
    s32 dx, dy, dx2, dy2;

    if (o->f2 == 0x3C && sub_08031824(&o->x, a1 + 0x178, 0x2000))
        sub_08027A44(o, a1);
    t = o->f1;
    p = (s32 *)(a1 + 0x178);
    if (t > 0x3B && sub_08031824(&o->x, p, 0x1000))
        sub_08027640(o, a1);
    dx = p[0] - o->x;
    dx2 = dx * dx;
    dy = p[1] - o->y;
    dy2 = dy * dy;
    if (InRange(dx2, dy2)) {
        sub_0802B1D4(o->anim, D_08289E24);
        t = o->f1;
        if (t > 0x3B) {
            sub_08001834(a1, 1);
            sub_080275B8(o, a1);
        } else {
            sub_08029B0C(sub_08029C8C(), D_080E8A8C, 0x100);
            sub_08001834(a1, 0);
            sub_08027378(o, a1);
            o->f250 = 0xF;
        }
    } else {
        sub_0802B1D4(o->anim, D_08289E0C);
    }
}
