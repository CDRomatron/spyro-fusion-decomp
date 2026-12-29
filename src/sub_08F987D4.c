/* identical to sub_08F76788 (matched), with its names changed by decompdecomp */
/* Draft from identical target sub_08F987D4, retargeted and judged independently. */
struct GaxSong9868 { u8 pad0[0x18]; u16 rate; u16 rate2; u8 count; };
struct GaxParams98D4 {
    u8 *mem; s32 size; u16 rate; u16 rate2; u16 x0C; u16 flags; u16 count; u16 vol;
    u8 pad14[0x2C - 0x14];
    void *x2C; struct GaxSong9868 *song;
    u8 pad34[0x39 - 0x34]; u8 x39; u8 x3A; u8 x3B;
};
struct GaxMix98D4 { u8 a; u8 b; u16 rate; u16 len; };
struct GaxChanHdr98D4 { u8 pad[0x18]; u8 x18; };
struct GaxState98D4 {
    u32 magic; struct GaxParams98D4 *params; void *x08; u8 *x0C; u32 x10; u8 *x14;
    struct GaxChanHdr98D4 *x18[2]; s32 x20;
    struct GaxMix98D4 *x24; struct GaxMix98D4 *x28; struct GaxMix98D4 *x2C;
    u8 *x30; u8 *x34; u8 *x38; u16 x3C; u16 x3E;
    s32 x40; s32 x44; s32 x48; u8 *x4C; s32 x50; s32 x54;
    u8 pad58; u8 x59; u8 x5A; u8 x5B; u8 x5C; u8 x5D; u8 pad5E[2];
    void *x60; void *x64; void *x68; void *x6C; void *x70; u16 x74; u16 pad76;
    u32 x78; u32 x7C; u8 *poolPtr; s32 poolLeft; u8 x88[4];
};
struct RateEntry98D4 { u16 rate; u16 x2; };

extern struct GaxState98D4 *gMpGaxState;
extern const char *D_020258B4;
extern struct RateEntry98D4 D_020258B8[];
extern struct GaxSong9868 D_020258EC;
extern u8 D_0200D8EC[];
extern u8 D_0200DA0C[];
extern u8 D_0200DA20[];
extern u8 D_0200DA94[];
extern u8 D_0200DB4C[];
s32 mpDivide(s32, s32) __attribute__((const));
void *sub_08F981D4(void *, void *);
void initGaxPlayerSlotMp(void *);
void sub_08F98668(void);
void sub_08F9871C(void);
void sub_08F9A39C(u8 *);
void sub_08F9A7C0(void *, void *, u32);

#define gGax gMpGaxState
#define MAX(a, b) ((a) > (b) ? (a) : (b))

static inline void GaxAlign(void)
{
    struct GaxState98D4 *g = gGax;
    u8 *p = g->poolPtr;
    if ((u32)p & 3) {
        u8 *a = (u8 *)(((u32)p + 4) & ~3);
        s32 d = a - p;
        g->poolPtr = a;
        g->poolLeft -= d;
    }
}

static inline u8 *GaxAlloc(u32 n)
{
    u8 *p;
    GaxAlign();
    gGax->poolLeft -= n;
    p = gGax->poolPtr;
    gGax->poolPtr += n;
    return p;
}

static inline void GaxZero(u8 *p, s32 n)
{
    vu32 tmp;
    s32 big;
    u8 *q;
    s32 k;
    while ((u32)p & 3) {
        *p++ = 0;
        n--;
    }
    tmp = 0;
    big = n & ~0x1F;
    sub_08F9A7C0((void *)&tmp, p, ((big / 4) & 0x1FFFFF) | 0x01000000);
    q = p + big;
    k = n - big;
    if (k > 0) {
        do {
            *q++ = 0;
        } while (--k != 0);
    }
}

static inline u32 FindRate(u32 r)
{
    u32 i;
    for (i = 0; i <= 12; i++)
        if (D_020258B8[i].rate >= r)
            return i;
    return 12;
}

static inline void GaxInitMix(struct GaxMix98D4 **slot, u16 *outLen, u32 rate)
{
}

s32 sub_08F987D4(struct GaxParams98D4 *o)
{
    u32 i;
    struct GaxState98D4 *g;
    struct GaxMix98D4 *m;
    const char *s;
    s32 left;

    gGax = (struct GaxState98D4 *)o->mem;
    if (o->song == NULL)
        o->song = &D_020258EC;
    if (o->x2C == NULL)
        o->count = 0;
    if (o->rate == 0xFFFF)
        o->rate = o->song->rate;
    if (o->rate2 == 0xFFFF && o->x2C != NULL) {
        if (o->song->rate2 != 0)
            o->rate2 = o->song->rate2;
        else
            o->rate2 = o->rate;
    }
    if (o->count == 0xFFFF)
        o->count = o->song->count;
    if (o->vol == 0xFFFF)
        o->vol = 0xFF;

    o->rate = D_020258B8[FindRate(o->rate)].rate;
    if (o->x2C != NULL)
        o->rate2 = D_020258B8[FindRate(o->rate2)].rate;
    else
        o->rate2 = o->rate;
    if (o->song == &D_020258EC)
        o->rate = o->rate2;

    if (o->rate2 != o->rate && (o->flags & 0x22))
        return 0;

    gGax->poolPtr = o->mem + (((o->count + 4) & ~3) + 0x8C);
    gGax->poolLeft = (left = o->size - 0x8C) - ((o->count + 4) & ~3);
    gGax->magic = 0x47415833;
    gGax->params = o;
    gGax->x54 = 0;
    gGax->x20 = 0;
    gGax->x5C = 0;
    gGax->x5A = 0;
    gGax->x5B = 0;
    gGax->x5D = 1;
    gGax->x44 = 0;
    gGax->x40 = 0;
    for (i = 0; i < o->count; i++)
        gGax->x88[i] = 0;

    if (o->x2C != NULL) {
        gGax->x08 = o->x2C;
        gGax->x0C = GaxAlloc(o->count * 80);
        gGax->x10 = o->count;
    } else {
        gGax->x08 = NULL;
        gGax->x0C = NULL;
        gGax->x10 = 0;
    }
    gGax->x59 = 0;

    if ((o->flags & 0x40) && o->x2C != NULL)
        gGax->x14 = GaxAlloc(0x7A4);

    gGax->x24 = (struct GaxMix98D4 *)GaxAlloc(8);
    if (gGax->x08 != NULL && o->rate2 != o->rate)
        gGax->x28 = (struct GaxMix98D4 *)GaxAlloc(8);
    else
        gGax->x28 = NULL;
    o->x3B = gGax->x28 != 0;

    i = FindRate(o->rate);
    gGax->x24->a = 8;
    gGax->x24->b = 1;
    g = gGax;
    g->x24->rate = D_020258B8[i].rate;
    m = g->x24;
    m->len = mpDivide(m->rate * 1000, 0xE94F);
    g->x3C = D_020258B8[i].x2;
    if (g->x28 != NULL) {
        i = FindRate(o->rate2);
        gGax->x28->a = 8;
        gGax->x28->b = 1;
        g = gGax;
        g->x28->rate = D_020258B8[i].rate;
        m = g->x28;
        m->len = mpDivide(m->rate * 1000, 0xE94F);
        g->x3E = D_020258B8[i].x2;
    }

    s = D_020258B4;
    if (s[2] != 'X' || s[1] != 'A' || s[0] != 'G')
        gGax->x3C <<= 1;

    if (gGax->x28 != NULL)
        gGax->x38 = GaxAlloc((MAX(gGax->x24->len, gGax->x28->len) + 4) * 2);
    else
        gGax->x38 = GaxAlloc(gGax->x24->len * 2 + 8);

    gGax->x48 = 0;
    gGax->x30 = GaxAlloc(gGax->x24->len * 2);
    GaxZero(gGax->x30, gGax->x24->len * 2);
    if (gGax->x28 != NULL) {
        gGax->x34 = GaxAlloc(gGax->x28->len * 2);
        GaxZero(gGax->x34, gGax->x28->len * 2);
    }

    gGax->x68 = sub_08F981D4(D_0200D8EC, D_0200DA0C);
    gGax->x60 = sub_08F981D4(D_0200DA20, D_0200DA94);
    gGax->x64 = sub_08F981D4((void *)0x0200DA94, D_0200DB4C);
    gGax->x74 = 0;
    initGaxPlayerSlotMp(o->song);
    sub_08F9871C();

    if (gGax->x28 != NULL)
        gGax->x2C = gGax->x28;
    for (i = 0; i < gGax->x10; i++)
        sub_08F9A39C(gGax->x0C + i * 0x50);
    sub_08F98668();
    gGax->x54 = 1;
    gGax->x18[gGax->x20]->x18 = (o->flags >> 3) & 1;
    gGax->params->x39 = 0;
    gGax->params->x3A = 0;
    return 1;
}
