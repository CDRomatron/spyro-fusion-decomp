typedef struct Oam {
    u32 y:8;
    u32 a0hi:8;
    u32 x:9;
    u32 a1hi:7;
    u16 tile:10;
    u16 prio:2;
    u16 pal:4;
} Oam;
typedef struct Font {
    u8 *glyph;
    u8 *width;
    u8 pad8[4];
    s32 size;
    s32 stride;
    u8 pad14[4];
    u8 *data;
    s32 palId;
    s32 baseY;
    Oam oam;
} Font;
typedef struct Pos { s32 x, y; } Pos;
typedef struct TileAlloc { u8 pad0[4]; s32 shift; u8 pad8[8]; s32 next; } TileAlloc;
extern TileAlloc gObjTileAllocator;
extern u8 gObjPaletteCache[];
s32 getObjPaletteSlot(void *, s32);
extern void addOamEntry(s32, s32);
void queueObjTileUpload(TileAlloc *, u8 *, s32);

void sub_0800C010(Font *f, u8 ch, Pos *pos)
{
    s32 x = pos->x;
    s32 ok = 0;
    if (ch != 0x20 && x + f->width[ch] > 0 && x < 0xF0)
        ok = 1;
    if (ok) {
        f->oam.pal = getObjPaletteSlot(gObjPaletteCache, f->palId);
        f->oam.y = pos->y - f->baseY;
        f->oam.x = pos->x;
        f->oam.tile = gObjTileAllocator.next << gObjTileAllocator.shift;
        addOamEntry(*(s32 *)&f->oam, *((u16 *)&f->oam + 2));
        queueObjTileUpload(&gObjTileAllocator, f->data + f->stride * f->glyph[ch], f->size);
    }
    pos->x += f->width[ch];
}
