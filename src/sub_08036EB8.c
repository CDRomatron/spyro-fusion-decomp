struct GaxSong { u8 numSfx; u8 pad1[0x18 - 1]; u16 rate; u16 rate2; u8 count; u8 pad1D[0xBC - 0x1D]; s32 xBC; s32 xC0; s32 xC4; };
struct GaxParams { u8 *mem; s32 size; u16 rate; u16 rate2; u16 x0C; u16 flags; u16 count; u16 vol; u8 pad14[0x30 - 0x14]; void *x30; struct GaxSong *song; };
struct RateEntry { u16 rate; u16 x2; };
#define MAX(a, b) ((a) > (b) ? (a) : (b))
extern struct RateEntry D_08FB3B88[];
extern struct GaxSong D_08FB3BBC;
extern u8 D_0803AB40[];
extern u8 D_0803AC60[];
extern u8 D_0803AD2C[];
extern u8 D_0803AE28[];
extern u8 D_0803AE3C[];
extern u8 D_0803AEB0[];
void sub_0803AC60(void);
void sub_0803AD2C(void);
void sub_0803AEB0(void);
void sub_0803AF68(void);
s32 sub_08000254(s32, s32) __attribute__((const));

static inline u32 FindRate(u32 r)
{
    u32 i;
    for (i = 0; i <= 12; i++)
        if (D_08FB3B88[i].rate >= r)
            return i;
    return 12;
}

static inline s32 GaxAlignSize(s32 n)
{
    return (n + 4) & ~3;
}

static inline s32 HdrSize(s32 s, u32 n)
{
    s += 0x8C;
    s += GaxAlignSize(n);
    return s;
}

static inline s32 HdrSize2(s32 s, u32 n)
{
    return s + 0x8C + GaxAlignSize(n);
}

static inline s32 GaxCodeSize_(void *end, void *start)
{
    return (u32)end - (u32)start;
}
#define GaxCodeSize(start, end) GaxCodeSize_(end, start)

void sub_08036EB8(struct GaxParams *o)
{
    s32 size = 0;
    s32 two = 0;
    u32 rate, rate2, count;
    s32 v;
    s32 zero = 0;

    if (o->song == NULL)
        o->song = &D_08FB3BBC;
    if (o->rate == 0xFFFF)
        rate = o->song->rate;
    else
        rate = o->rate;
    rate = D_08FB3B88[FindRate(rate)].rate;
    if (o->rate2 == 0xFFFF) {
        if (o->song->rate2 != 0)
            rate2 = o->song->rate2;
        else
            rate2 = rate;
    } else
        rate2 = o->rate2;
    rate2 = D_08FB3B88[FindRate(rate2)].rate;
    if (o->song == &D_08FB3BBC)
        rate = rate2;
    if (rate2 != rate)
        two = 1;
    if (o->count == 0xFFFF)
        count = o->song->count;
    else
        count = o->count;
    if (o->x30 == NULL) {
        count = 0;
        o->count = 0;
        size += zero;
    }
    size = HdrSize(size, count);
    size += count * 80;
    if (o->flags & 0x40)
        size += 0x7A4;
    size += 8;
    if (two)
        size += 8;
    size += (sub_08000254(MAX(rate, rate2) * 1000, 0xE94F) + 4) * 2;
    size += sub_08000254(rate * 1000, 0xE94F) * 2;
    if (two)
        size += sub_08000254(rate2 * 1000, 0xE94F) * 2;
    if (!(o->flags & 0x10) && o->song->xC4 != 0) {
        v = o->song->xBC;
        size += 0x4C;
        size += o->song->xC4 * 72;
    } else
        v = o->song->xC0;
    if (v != 0) {
        size += sub_08000254(v * rate, 1000) * 2;
        size = GaxAlignSize(size);
        size += GaxCodeSize(D_0803AD2C, D_0803AE28);
    }
    if (o->flags & 4)
        size += GaxCodeSize(D_0803AC60, sub_0803AD2C);
    size += GaxCodeSize(D_0803AB40, sub_0803AC60);
    size += GaxCodeSize(D_0803AE3C, sub_0803AEB0);
    size += GaxCodeSize(D_0803AEB0, sub_0803AF68);
    size += 0x4C;
    size += o->song->numSfx * 72;
    o->size = size;
}
