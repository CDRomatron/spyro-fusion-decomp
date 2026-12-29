#define gTileAlloc ((TileAlloc *)0x0200A810)
typedef struct 
{
  u32 y : 8;
  u32 a0hi : 8;
  u32 x : 9;
  u32 a1hi : 7;
} OamA01;
typedef struct 
{
  u16 tile : 10;
  u16 prio : 2;
  u16 pal : 4;
} OamA2;
typedef struct 
{
  u8 *glyphIdx;
  u8 *widths;
  s32 height;
  s32 size;
  s32 glyphSize;
  s32 unk14;
  s32 gfx;
  s32 palId;
  s32 yOff;
  union 
  {
    OamA01 f;
    u32 w;
  } a01;
  union 
  {
    OamA2 f;
    u16 h;
  } a2;
} Font;
typedef struct 
{
  s32 x;
  s32 y;
} Pos;
typedef struct 
{
  s32 unk0;
  s32 shift;
  s32 unk8;
  s32 unkC;
  s32 base;
} TileAlloc;
s32 getObjPaletteSlot(void *, s32);
extern void addOamEntry(s32, s32);
void queueObjTileUpload(TileAlloc *, s32, s32);
inline static s32 IsVisible(Font *font, u8 c, s32 x)
{
  s32 ok = 0;
  if (((c != ' ') && ((x + font->widths[c]) > 0)) && (x <= 0xEF))
    ok = 1;
  return ok;
}

/**
 * Draws a null-terminated text string at the given position using the font, emitting OAM entries and uploading glyph tiles as needed.
 */
void drawText(Font *font, u8 *text, Pos *pos, s32 prio)
{
  u8 c;
  if ((pos->y > 0x9F) || ((pos->y + font->height) <= 0))
  {
    return;
  }
  font->a2.f.pal = getObjPaletteSlot((void *) 0x020094B0, font->palId);
  font->a2.f.prio = (unsigned long long) prio;
  font->a01.f.y = pos->y - font->yOff;
  while ((*text) != 0)
  {
    if (IsVisible(font, *text, pos->x))
    {
      c = *text;
      font->a01.f.x = pos->x;
      font->a2.f.tile = gTileAlloc->base << gTileAlloc->shift;
      addOamEntry(font->a01.w, font->a2.h);
      queueObjTileUpload(gTileAlloc, font->gfx + (font->glyphSize * font->glyphIdx[c]), font->size);
    }
    pos->x += font->widths[*text];
    text++;
  }

}
