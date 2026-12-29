/* Tables by shapeSize. */
extern ObjSize gObjPixelSizes[];
extern s32 gObjTileCounts[];
u32 addOamAffineMatrix(ScreenPoint *, s32);
void addOamEntry(u32, u32);

static inline SpriteFrame *getSpriteFrame(s32 sequenceIndex, SpriteAnimationData *data)
{
    return &data->frameSet->frames[data->sequence[sequenceIndex]];
}

static inline s32 getScale(SpriteScale *scale) { return scale->scale; }

/**
 * Draws the current frame of a sprite that is enlarged on at least one axis, and possibly rotated. The
 * parts share one affine matrix and use the hardware's double-size mode, so that they aren't clipped
 * to their normal size; parts off the screen are left out. Returns the number of tiles in the frame,
 * which drawSpriteAnimation needs to queue their upload.
 */
s32 drawSpriteDoubleSize(SpriteAnimation *sprite, ScreenPoint *pos, s32 firstTile, s32 palette,
                         SpriteScale *scaleX, SpriteScale *scaleY, s32 angle)
{
    ScreenPoint matrixScale = {0, 0};
    OamEntry oam;
    u32 matrix;
    s32 tileCount;
    SpriteFrame *frame;
    u32 i;

    matrixScale.x = scaleX->inverse;
    matrixScale.y = scaleY->inverse;
    if (sprite->flipX)
        matrixScale.x = -matrixScale.x;
    if (sprite->flipY)
        matrixScale.y = -matrixScale.y;
    matrix = addOamAffineMatrix(&matrixScale, angle);

    oam = sprite->oam;
    /* The matrix index has five bits; the upper two take the place of the flip bits. */
    oam.bits.affineIndex = matrix;
    oam.bits.flipX = matrix >> 3;
    oam.bits.flipY = matrix >> 4;
    oam.bits.affineMode = OBJ_AFFINE_DOUBLE_SIZE;
    oam.bits.palette = (u16)palette;

    tileCount = 0;
    frame = getSpriteFrame(sprite->sequenceIndex, sprite->data);
    for (i = 0; i < frame->partCount; i++) {
        SpritePart *parts = frame->parts;
        u32 offset = i * sizeof(SpritePart);
        SpritePart *part = (SpritePart *)(offset + (u32)parts);
        u32 shapeSize = part->shapeSize;
        ObjSize *size = &gObjPixelSizes[shapeSize];
        extern s32 gObjDoubleSizeMaxY[];
        s32 maxY = gObjDoubleSizeMaxY[shapeSize];
        {
            /* Scale the middle of the part; the double-size box reaches a full width and height from there. */
            ScreenPoint partPos = {
                (getScale(scaleX) * (part->x + size->width / 2)) >> 8,
                (getScale(scaleY) * (part->y + size->height / 2)) >> 8
            };
            if (sprite->flipY)
                partPos.y = pos->y - partPos.y - size->height;
            else
                partPos.y = pos->y + partPos.y - size->height;
            if (partPos.y > -size->height * 2 && partPos.y < maxY) {
                if (sprite->flipX)
                    partPos.x = pos->x - partPos.x - size->width;
                else
                    partPos.x = pos->x + partPos.x - size->width;
                if (partPos.x > -size->width * 2 && partPos.x < 240) {
                    addOamEntry((partPos.y & 0xFF) | oam.words.attr01 | ((shapeSize << 12) & 0xC000)
                                    | ((partPos.x << 16) & 0x1FF0000) | (shapeSize << 30),
                                (u16)oam.words.attr2 | (firstTile + tileCount));
                }
            }
        }
        tileCount += gObjTileCounts[shapeSize];
    }
    return tileCount;
}
