#define gObjTileAllocator ((ObjTileAllocator *)0x0200A810)

typedef struct {
    u32 y : 8;
    u32 affineMode : 2;
    u32 objMode : 2;
    u32 mosaic : 1;
    u32 bpp : 1;
    u32 shape : 2;
    u32 x : 9;
    u32 affineParam : 3;
    u32 hFlip : 1;
    u32 vFlip : 1;
    u32 size : 2;
} OamAttr01;

typedef struct {
    u16 tile : 10;
    u16 priority : 2;
    u16 palette : 4;
} OamAttr2;

typedef struct {
    u8 *glyphIndices;
    u8 *glyphWidths;
    s32 lineHeight;
    s32 tileSize;
    s32 glyphSize;
    s32 unk14;
    s32 glyphGfxBase;
    s32 paletteId;
    s32 yOffset;
    union {
        OamAttr01 fields;
        u32 words;
    } oam01;
    union {
        OamAttr2 fields;
        u16 half;
    } oam2;
} GlyphFont;

typedef struct {
    s32 x;
    s32 y;
} GlyphPos;

typedef struct {
    s32 base;
    s32 shift;
    s32 unk8;
    s32 max;
    s32 pos;
} ObjTileAllocator;

s32 getObjPaletteSlot(void *, s32);
extern void addOamEntry(s32, s32);
void queueObjTileUpload(ObjTileAllocator *, s32, s32);

inline static s32 IsGlyphVisible(GlyphFont *font, u8 ch, s32 x)
{
    s32 visible = 0;
    if (((ch != ' ') && ((x + font->glyphWidths[ch]) > 0)) && (x <= 0xEF)) {
        visible = 1;
    }
    return visible;
}

/**
 * Draws a range of text glyphs [start, end) at pos using the given font and OAM priority.
 * Clips vertically when fully off-screen, resolves the font's OBJ palette slot, then emits
 * one OAM sprite per visible glyph and queues its tile graphics into the OBJ tile allocator.
 */
void drawTextGlyphs(GlyphFont *font, u8 *start, u8 *end, GlyphPos *pos, s32 priority)
{
    u8 ch;
    if ((pos->y > 0x9F) || ((pos->y + font->lineHeight) <= 0)) {
        return;
    }
    font->oam2.fields.palette = getObjPaletteSlot((void *)0x020094B0, font->paletteId);
    font->oam2.fields.priority = (unsigned long long)priority;
    font->oam01.fields.y = pos->y - font->yOffset;
    while (start != end) {
        if (IsGlyphVisible(font, *start, pos->x)) {
            ch = *start;
            font->oam01.fields.x = pos->x;
            font->oam2.fields.tile = gObjTileAllocator->pos << gObjTileAllocator->shift;
            addOamEntry(font->oam01.words, font->oam2.half);
            queueObjTileUpload(gObjTileAllocator, font->glyphGfxBase + (font->glyphSize * font->glyphIndices[ch]), font->tileSize);
        }
        pos->x += font->glyphWidths[*start];
        start++;
    }
}
