/* identical to drawSimpleSpriteFrame (matched), with its names changed by decompdecomp */
typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } Part;
typedef struct { Part *parts; u8 pad4[0xC]; u8 count; u8 pad11[7]; } Frame;
typedef struct { u8 pad0[4]; Frame *frames; } FrameSet;
typedef struct { FrameSet *set; u16 *idxs; } AnimDef;
typedef struct { u8 pad0[8]; AnimDef *def; s32 idx; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2a[6]; s32 attr0; u16 attr2; } SprObj;
typedef struct { s32 x; s32 y; } Pos;
typedef struct { s32 w; s32 h; } Size;
void mpPushOamEntry(s32, s32);
extern Size gMpSpriteShapeSizes[];
extern s32 gMpSpriteShapeTileCounts[];

/**
 * Draws a non-affine multiplayer sprite frame by pushing clipped OAM entries for each visible part and
 * returns the total tile count consumed.
 */
u32 mpDrawSimpleSpriteFrame(SprObj *sprite, Pos *pos, s32 tile, s32 pal)
{
    u32 tileTotal = 0;
    s32 idx = sprite->idx;
    AnimDef *def = sprite->def;
    Frame *frame = &def->set->frames[def->idxs[idx]];
    u32 i;

    for (i = 0; i < frame->count; i++) {
        Part *parts = frame->parts;
        u32 shape = parts[i].shape;
        Size *size = &gMpSpriteShapeSizes[shape];
        Pos screenPos;

        if (sprite->flipY)
            screenPos.y = pos->y - parts[i].y - size->h;
        else
            screenPos.y = pos->y + parts[i].y;
        if (screenPos.y > -size->h && screenPos.y <= 0x9F) {
            if (sprite->flipX)
                screenPos.x = pos->x - parts[i].x - size->w;
            else
                screenPos.x = pos->x + parts[i].x;
            if (screenPos.x > -size->w && screenPos.x <= 0xEF) {
                mpPushOamEntry(sprite->attr0 | (screenPos.y & 0xFF) | ((shape << 12) & 0xC000) | ((screenPos.x << 16) & 0x1FF0000) | (shape << 30),
                             sprite->attr2 | ((pal << 12) & 0xF000) | (tile + tileTotal));
            }
        }
        tileTotal += gMpSpriteShapeTileCounts[shape];
    }
    return tileTotal;
}
