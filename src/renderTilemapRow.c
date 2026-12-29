typedef struct { u16 **rows; s32 h; } Map;
typedef struct {
    s32 x0; s32 x1; u8 pad8[0x20]; u8 *tiles; u16 *meta; Map *map;
    u8 pad34; u8 wrap; u8 pad36[2]; s32 w; s32 h; u8 pad40[0x10];
    s32 mapW; u8 pad54[0x18]; u16 *vram;
} Layer;
typedef struct {
    s32 x0; s32 x1; u8 pad8[0x20]; u8 *tiles; u16 *meta; Map *map;
    u8 pad34; u8 wrap; u8 pad36[2]; volatile s32 w; volatile s32 h; u8 pad40[0x10];
    s32 mapW; u8 pad54[0x18]; u16 *vram;
} VolLayer;
extern s32 sub_0802E244(void *, s32);
s32 sub_08000260(s32, s32);

/**
 * Renders one map row into the layer's tile buffer, resolving metatile entries to VRAM tile IDs
 * (or clearing empty tiles) and wrapping/clamping horizontal map lookups as configured.
 */
void renderTilemapRow(Layer *layer, s32 mapY) {
    s32 offset; u16 *row; s32 mapX; s32 startX, tileY;
    startX = layer->x0;
    tileY = mapY * 2;
    startX = (startX * 2) & (layer->h - 1);
    tileY &= layer->w - 1;
    offset = startX * layer->w + tileY;
    row = layer->map->rows[sub_08000260(mapY, layer->map->h)];
    for (mapX = layer->x0; mapX <= layer->x1; mapX++) {
        u16 tileId;
        if (layer->wrap) tileId = row[sub_08000260(mapX, layer->mapW)];
        else tileId = row[mapX];
        if (tileId == 0) {
            *(u32 *)&layer->vram[offset] = 0;
            offset += layer->w;
            *(u32 *)&layer->vram[offset] = 0;
        } else {
            u16 *meta = &layer->meta[tileId * 4];
            layer->vram[offset] = sub_0802E244(layer->tiles, meta[0]);
            layer->vram[offset + 1] = sub_0802E244(layer->tiles, meta[1]);
            offset += layer->w;
            layer->vram[offset] = sub_0802E244(layer->tiles, meta[2]);
            layer->vram[offset + 1] = sub_0802E244(layer->tiles, meta[3]);
        }
        offset += layer->w;
        offset &= ((VolLayer *)layer)->w * ((VolLayer *)layer)->h - 1;
    }
}
