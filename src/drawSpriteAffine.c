typedef struct { s32 x, y; } Vec2;
typedef struct { s32 inv, scale; } Scale;
typedef struct { s32 w, h; } Size;
typedef struct { s16 x, y; u8 shape; u8 pad5[3]; } AffPart;
typedef struct { AffPart *parts; u8 pad4[0xC]; u8 count; u8 pad11[0x2C - 0x11]; } AffFrame;
typedef struct { s32 f0; AffFrame *frames; } AffSpriteData;
typedef struct { AffSpriteData *data; u16 *seq; } AffAnim;
typedef union {
    struct {
        u32 y:8, mode:2, objMode:2, mosaic:1, bpp:1, shape:2, x:9, rot:3, hflip:1, vflip:1, size:2;
        u32 tile:10, prio:2, pal:4, pad:16;
    } b;
    struct { u32 attr01; u32 attr2; } w;
} Oam;
typedef struct {
    u8 pad0[8];
    AffAnim *anim;
    s32 frame;
    u8 pad10[0x18];
    u8 flipX;
    u8 flipY;
    u8 pad2A[0xA];
    Oam oam;
} AffSprite;

extern Size gObjPixelSizes[];
extern s32 gObjTileCounts[];
u32 addOamAffineMatrix(Vec2 *, s32);
void addOamEntry(u32, u32);

static inline AffFrame *GetFrame(s32 i, AffAnim *a) { return &a->data->frames[a->seq[i]]; }
static inline s32 GetScale(Scale *s) { return s->scale; }

/**
 * Draws an affine sprite frame (normal-size affine mode), applying scale/rotation and flipping,
 * clipping each part to the screen and emitting OAM entries. Returns the total tile count used.
 */
s32 drawSpriteAffine(AffSprite *sprite, Vec2 *pos, s32 tile, s32 pal, Scale *scaleX, Scale *scaleY, s32 angle)
{
    Vec2 v = {0, 0};
    Oam oam;
    u32 idx;
    s32 totalTiles;
    AffFrame *frame;
    u32 i;

    v.x = scaleX->inv;
    v.y = scaleY->inv;
    if (sprite->flipX)
        v.x = -v.x;
    if (sprite->flipY)
        v.y = -v.y;
    idx = addOamAffineMatrix(&v, angle);
    oam = sprite->oam;
    oam.b.mode = 1;
    oam.b.rot = idx;
    oam.b.hflip = idx >> 3;
    oam.b.vflip = idx >> 4;
    oam.b.pal = (u16)pal;
    totalTiles = 0;
    frame = GetFrame(sprite->frame, sprite->anim);
    for (i = 0; i < frame->count; i++) {
        AffPart *parts = frame->parts;
        u32 off = i * sizeof(AffPart);
        AffPart *part = (AffPart *)(off + (u32)parts);
        u32 shape = part->shape;
        Size *size = &gObjPixelSizes[shape];
        {
        Vec2 d = {(GetScale(scaleX) * (part->x + size->w / 2)) >> 8, (GetScale(scaleY) * (part->y + size->h / 2)) >> 8};
        if (sprite->flipY)
            d.y = pos->y - d.y - size->h / 2;
        else
            d.y = pos->y + d.y - size->h / 2;
        if (d.y > -size->h && d.y < 160) {
            if (sprite->flipX)
                d.x = pos->x - d.x - size->w / 2;
            else
                d.x = pos->x + d.x - size->w / 2;
            if (d.x > -size->w && d.x < 240) {
                addOamEntry((d.y & 0xFF) | oam.w.attr01 | ((shape << 12) & 0xC000) | ((d.x << 16) & 0x1FF0000) | (shape << 30),
                             (u16)oam.w.attr2 | (tile + totalTiles));
            }
        }
        }
        totalTiles += gObjTileCounts[shape];
    }
    return totalTiles;
}
