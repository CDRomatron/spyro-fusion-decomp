typedef struct {
    u16 *src;
    u16 *dst;
    s32 timer;
} PaletteBlendSlot;

typedef struct {
    u16 raw;
} Color16;

extern PaletteBlendSlot gPaletteBlendSlots[16];

u16 *GetPaletteBuffer(void);
Color16 InterpColor(Color16 *, Color16 *, s32);

#define ABS(x) ((x) < 0 ? -(x) : (x))

static inline u16 GetRawColor(Color16 color)
{
    return color.raw;
}

static inline Color16 LerpColor(Color16 *a, Color16 *b, s32 t)
{
    return InterpColor(a, b, t);
}

static inline void BlendPaletteRow(u16 *src, u16 *dst, u16 *out, s32 blend)
{
    s32 i;

    for (i = 1; i < 16; i++) {
        Color16 srcColor;
        Color16 dstColor;

        srcColor.raw = src[i];
        dstColor.raw = dst[i];
        out[i] = GetRawColor(LerpColor(&srcColor, &dstColor, blend));
    }
}

static inline void StepPaletteBlend(s32 slot, s32 blend)
{
    BlendPaletteRow(gPaletteBlendSlots[slot].src, gPaletteBlendSlots[slot].dst, GetPaletteBuffer() + slot * 16, blend);
}

/**
 * Advances the 16 palette blend slots, interpolating each active slot's palette
 * row toward its destination with a ping-pong blend factor derived from the timer.
 */
void UpdatePaletteBlends(void)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (gPaletteBlendSlots[i].src != 0) {
            StepPaletteBlend(i, ABS(32 - gPaletteBlendSlots[i].timer % 64));
            gPaletteBlendSlots[i].timer += 2;
        }
    }
}
