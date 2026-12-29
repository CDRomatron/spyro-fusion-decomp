#define gGax gGaxState
#define MAX(a, b) ((a) > (b) ? (a) : (b))
struct GaxSong { u8 pad0[0x18]; u16 rate; u16 rate2; u8 count; u8 pad1D[0xA0 - 0x1D]; s32 xA0; u8 padA4[0xBC - 0xA4]; s32 xBC; s32 xC0; s32 xC4; };
struct GaxParams { u8 *mem; s32 size; u16 rate; u16 rate2; u16 x0C; u16 flags; u16 count; u16 vol; u8 pad14[0x30 - 0x14]; void *x30; struct GaxSong *song; u8 pad38[4]; u8 debug; u8 x3D; u8 x3E; u8 x3F; };
struct GaxMix { u8 a; u8 b; u16 rate; u16 len; };
struct GaxChanHdr { u8 pad[0x18]; u8 x18; };
struct GaxState {
  u32 magic; struct GaxParams *params; void *x08; u8 *x0C; u32 x10; u8 *x14;
  struct GaxChanHdr *x18[2]; s32 x20; struct GaxMix *x24; struct GaxMix *x28; struct GaxMix *x2C;
  u8 *x30; u8 *x34; u8 *x38; u16 x3C; u16 x3E; s32 x40; s32 x44; s32 x48; u8 *x4C; s32 x50; s32 x54;
  u8 pad58; u8 x59; u8 x5A; u8 x5B; u8 x5C; u8 x5D; u8 pad5E[2];
  void *x60; void *x64; void *x68; void *x6C; void *x70; u16 x74; u16 pad76;
  u32 x78; u32 x7C; u8 *poolPtr; s32 poolLeft; u8 x88[4];
};
struct RateEntry { u16 rate; u16 x2; };
extern struct GaxState *gGaxState;
extern const char *D_08FB3B84;
extern struct RateEntry gGaxMixingRates[];
extern struct GaxSong gGaxEmptySong;
extern u8 D_08FB3C84[];
extern u8 D_08FB3C90[];
extern u8 D_08FB3CE4[];
extern u8 D_0803AB40[];
extern u8 D_0803AC60[];
extern u8 D_0803AD2C[];
extern u8 D_0803AE28[];
extern u8 D_0803AE3C[];
extern u8 D_0803AEB0[];
void gaxApplyEcho(void);
void gaxMixVoicePingpong(void);
void selectEepromSize(void);
void gaxError(void *, void *);
s32 divideInIwram(s32, s32) __attribute__((const));
s32 divide(s32, s32) __attribute__((const));
void *sub_08036E28(void *, void *);
void gaxSetupSongPlayer(struct GaxSong *);
void sub_08037450(void);
void gaxResetSongPlayer(void);
void sub_0803A974(u8 *);
void CpuFastSet(void *, void *, u32);

static inline void GaxAlign(void)
{
    struct GaxState *g = gGax;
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
    if (gGax->params->debug && n > gGax->poolLeft)
        gaxError(D_08FB3C84, D_08FB3C90);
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
    CpuFastSet((void *)&tmp, p, ((big / 4) & 0x1FFFFF) | 0x01000000);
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
        if (gGaxMixingRates[i].rate >= r)
            return i;
    return 12;
}

s32 sub_080375BC(struct GaxParams *o)
{
    u32 i;
    s32 left;
    s32 v = 0;

    gGax = (struct GaxState *)o->mem;
    if (o->song == NULL)
        o->song = &gGaxEmptySong;
    if (o->x30 == NULL)
        o->count = 0;
    if (o->rate == 0xFFFF)
        o->rate = o->song->rate;
    if (o->rate2 == 0xFFFF && o->x30 != NULL) {
        if (o->song->rate2 != 0)
            o->rate2 = o->song->rate2;
        else
            o->rate2 = o->rate;
    }
    if (o->count == 0xFFFF)
        o->count = o->song->count;
    if (o->vol == 0xFFFF)
        o->vol = 0xFF;

    o->rate = gGaxMixingRates[FindRate(o->rate)].rate;
    if (o->x30 != NULL)
        o->rate2 = gGaxMixingRates[FindRate(o->rate2)].rate;
    else
        o->rate2 = o->rate;
    if (o->song == &gGaxEmptySong)
        o->rate = o->rate2;

    if (o->rate2 != o->rate && (o->flags & 0x22)) {
        if (o->debug)
            gaxError(D_08FB3C84, D_08FB3CE4);
        return 0;
    }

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

    if (o->x30 != NULL) {
        gGax->x08 = o->x30;
        gGax->x0C = GaxAlloc(o->count * 80);
        gGax->x10 = o->count;
    } else {
        gGax->x08 = NULL;
        gGax->x0C = NULL;
        gGax->x10 = 0;
    }
    gGax->x59 = 0;

    if ((o->flags & 0x40) && o->x30 != NULL)
        gGax->x14 = GaxAlloc(0x7A4);

    gGax->x24 = (struct GaxMix *)GaxAlloc(8);
    if (gGax->x08 != NULL && o->rate2 != o->rate)
        gGax->x28 = (struct GaxMix *)GaxAlloc(8);
    else
        gGax->x28 = NULL;
    o->x3F = gGax->x28 != 0;

    i = FindRate(o->rate);
    gGax->x24->a = 8;
    gGax->x24->b = 1;
    gGax->x24->rate = gGaxMixingRates[i].rate;
    gGax->x24->len = divide(gGax->x24->rate * 1000, 0xE94F);
    gGax->x3C = gGaxMixingRates[i].x2;
    if (gGax->x28 != NULL) {
        i = FindRate(o->rate2);
        gGax->x28->a = 8;
        gGax->x28->b = 1;
        gGax->x28->rate = gGaxMixingRates[i].rate;
        gGax->x28->len = divide(gGax->x28->rate * 1000, 0xE94F);
        gGax->x3E = gGaxMixingRates[i].x2;
    }

    if (D_08FB3B84[2] != 'X' || D_08FB3B84[1] != 'A' || D_08FB3B84[0] != 'G')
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

    if (!(o->flags & 0x10) && o->song->xC4 != 0)
        v = o->song->xBC;
    else
        v = o->song->xC0;
    if (v != 0) {
        gGax->x5C = 1;
        v = divideInIwram(gGax->x24->rate * v, 1000);
        gGax->x4C = GaxAlloc(v * 2);
        gGax->x50 = v * 2;
        GaxZero(gGax->x4C, v * 2);
        gGax->x6C = sub_08036E28(D_0803AD2C, D_0803AE28);
    }
    if (o->flags & 4)
        gGax->x70 = sub_08036E28(D_0803AC60, gaxApplyEcho);
    else
        gGax->x70 = NULL;
    gGax->x68 = sub_08036E28(D_0803AB40, D_0803AC60);
    gGax->x60 = sub_08036E28(D_0803AE3C, gaxMixVoicePingpong);
    gGax->x64 = sub_08036E28(D_0803AEB0, selectEepromSize);
    gGax->x74 = 0;
    gaxSetupSongPlayer(o->song);
    gGax->x78 = (u32)gGax->poolPtr;
    gGax->x7C = gGax->poolLeft;
    gaxResetSongPlayer();

    if (gGax->x28 != NULL)
        gGax->x2C = gGax->x28;
    for (i = 0; i < gGax->x10; i++)
        sub_0803A974(gGax->x0C + i * 0x50);
    sub_08037450();
    gGax->x54 = 1;
    gGax->x18[gGax->x20]->x18 = (o->flags >> 3) & 1;
    gGax->params->x3D = 0;
    gGax->params->x3E = 0;
    if ((o->flags & 2) && o->song->xA0 != 0)
        gGax->x59 = 1;
    else
        gGax->x59 = 0;
    return 1;
}
