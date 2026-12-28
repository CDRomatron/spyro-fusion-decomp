typedef struct { u16 *a; u16 *b; s32 t; } Ent;
typedef struct { u16 v; } Col;
extern Ent D_02009FF0[16];
u16 *sub_08034BF4(void);
Col sub_08034DDC(Col *, Col *, s32);
#define ABS(x) ((x) < 0 ? -(x) : (x))

static inline u16 Raw(Col c) { return c.v; }
static inline Col Lerp(Col *p, Col *q, s32 t) { return sub_08034DDC(p, q, t); }

static inline void Blend(u16 *a, u16 *b, u16 *dst, s32 d)
{
    s32 j;
    for (j = 1; j < 16; j++) {
        Col c0, c1;
        c0.v = a[j];
        c1.v = b[j];
        dst[j] = Raw(Lerp(&c0, &c1, d));
    }
}

static inline void Step(s32 i, s32 d)
{
    Blend(D_02009FF0[i].a, D_02009FF0[i].b, sub_08034BF4() + i * 16, d);
}

void sub_08034E8C(void)
{
    s32 i;
    for (i = 0; i < 16; i++) {
        if (D_02009FF0[i].a != 0) {
            Step(i, ABS(32 - D_02009FF0[i].t % 64));
            D_02009FF0[i].t += 2;
        }
    }
}
