typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } AffineSpritePart;
typedef struct { AffineSpritePart *parts; u8 pad4[0xC]; u8 count; u8 pad11[7]; } AffineSpriteFrame;
typedef struct { u8 pad0[4]; AffineSpriteFrame *frames; } AffineSpriteFrameSet;
typedef struct { AffineSpriteFrameSet *set; u16 *indices; } SpriteAnimDef;
typedef struct {
    union {
        s32 raw;
        struct {
            u32 y : 8;
            u32 affine : 2;
            u32 mode : 2;
            u32 mosaic : 1;
            u32 bpp : 1;
            u32 shape : 2;
            u32 x : 9;
            u32 matrix : 3;
            u32 flipX : 1;
            u32 flipY : 1;
            u32 size : 2;
        } b;
    } a0;
    union {
        u16 raw;
        struct {
            u16 tile : 10;
            u16 prio : 2;
            u16 pal : 4;
        } b;
    } a2;
} OamAttr;
typedef struct { u8 pad0[8]; SpriteAnimDef *def; s32 idx; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2a[6]; OamAttr attr; } SpriteObject;
typedef struct { s32 x; s32 y; } Pos;
typedef struct { s32 w; s32 h; } Size;
typedef struct { s32 inv; s32 mul; } Scale;
u32 mpSetupOamAffineMatrix(Pos *, s32);
void mpPushOamEntry(s32, s32);
extern Size gMpSpriteShapeSizes[];
extern s32 gMpSpriteShapeTileCounts[];
extern s32 gMpSpriteShapeMaxY[];

/**
 * Draws the current double-size affine-animation frame of a multiplayer sprite object, applying scale/rotation and flipping,
 * clipping each part to the screen and emitting OAM entries. Returns the total tile count used.
 */
s32 mpDrawDoubleAffineSpriteFrame(SpriteObject *sprite, Pos *pos, s32 tile, s32 pal, Scale *scaleX, Scale *scaleY, s32 angle)
{
    Pos m = {0, 0};

    m.x = scaleX->inv;
    m.y = scaleY->inv;
    if (sprite->flipX)
        m.x = -m.x;
    if (sprite->flipY)
        m.y = -m.y;
    {
        u32 mtx = mpSetupOamAffineMatrix(&m, angle);
        OamAttr attr = sprite->attr;
        u32 total;
        s32 idx;
        SpriteAnimDef *def;
        AffineSpriteFrame *frame;
        u32 i;

        attr.a0.b.matrix = mtx;
        attr.a0.b.flipX = mtx >> 3;
        attr.a0.b.flipY = mtx >> 4;
        attr.a0.b.affine = 3;
        attr.a2.b.pal = pal;
        total = 0;
        idx = sprite->idx;
        def = sprite->def;
        frame = &def->set->frames[def->indices[idx]];
        for (i = 0; i < frame->count; i++) {
            AffineSpritePart *parts = frame->parts;
            u32 shape = parts[i].shape;
            Size *sz = &gMpSpriteShapeSizes[shape];
            s32 maxY = gMpSpriteShapeMaxY[shape];
            Pos p = {0, 0};
            s32 mx, my;

            mx = scaleX->mul;
            p.x = (mx * (parts[i].x + sz->w / 2)) >> 8;
            my = scaleY->mul;
            p.y = (my * (parts[i].y + sz->h / 2)) >> 8;
            if (sprite->flipY)
                p.y = pos->y - p.y - sz->h;
            else
                p.y = pos->y + p.y - sz->h;
            if (p.y > -(sz->h * 2) && p.y < maxY) {
                if (sprite->flipX)
                    p.x = pos->x - p.x - sz->w;
                else
                    p.x = pos->x + p.x - sz->w;
                if (p.x > -(sz->w * 2) && p.x <= 0xEF) {
                    mpPushOamEntry(attr.a0.raw | (p.y & 0xFF) | ((shape << 12) & 0xC000) | ((p.x << 16) & 0x1FF0000) | (shape << 30),
                                 attr.a2.raw | (tile + total));
                }
            }
            total += gMpSpriteShapeTileCounts[shape];
        }
        return total;
    }
}
