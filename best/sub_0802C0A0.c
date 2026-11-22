typedef struct { s16 a; s16 b; u8 c; u8 d; } Anim;
typedef struct { s32 a, b; } Scale;
extern void *D_02006F84;
s32 sub_08025140(void *);
s32 sub_0802512C(void *);

static inline s32 CalcV5(Anim *a) { s32 c = a->c; return (a->a << 8) + (c << 7); }
static inline s32 CalcV10(Anim *a) { s32 d = a->d; return (a->b << 8) + (d << 7); }

void *sub_0802C0A0(u8 *o) {
    Anim *anim;
    u8 **f8;
    void **d9;
    s32 v5, v10, x, y, t;
    void *tmp;
    s32 *px, *py;
    Scale sc, *psc;
    anim = (Anim *)(o + 0x170);
    v5 = CalcV5(anim);
    v10 = CalcV10(anim);
    px = (s32 *)(o + 0x25C);
    x = *(s32 *)(o + 0x178);
    d9 = &D_02006F84;
    tmp = *d9;
    x = x - sub_08025140(tmp);
    f8 = (u8 **)(o + 0x1C0);
    t = x - v5;
    if ((*f8)[0x28] != 0) t = x + v5;
    *px = t;
    py = (s32 *)(o + 0x260);
    y = *(s32 *)(o + 0x17C);
    y = y - sub_0802512C(*d9);
    t = y - v10;
    if ((*f8)[0x29] != 0) t = y + v10;
    *py = t;
    *px >>= 8;
    *py >>= 8;
    sc = *(Scale *)((u8 *)*d9 + 8);
    psc = &sc;
    *px = (psc->b * *px) >> 8;
    *py = (psc->b * *py) >> 8;
    return o + 0x25C;
}
