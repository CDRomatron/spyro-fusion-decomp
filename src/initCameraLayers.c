typedef struct { s32 x, y; } Vec2;
typedef struct { u8 unk0[0x16]; u8 is256Color; } LayerMap;

typedef struct {
    u8 unk0[4];
    LayerMap *layerMaps[3];
    void *mainMap;
    u8 unk14[8];
    u8 **tileGraphics;      /* [0]: 256-color tiles, [1]: 16-color tiles; pixels start 4 bytes in */
} LevelBackground;

typedef struct { u8 unk0[0x44]; s32 width; s32 height; } Layer; /* size in 24.8 pixels */

typedef struct {
    u8 unk0[4];
    u8 canZoom;
    u8 unk5[0x0B];
    s32 maxZoomOut;         /* 8.8 ratio of visible area to screen size */
    u8 unk14[0x18];
    Layer *mainLayer;
    void *layers[3];
    s32 tileset256;
    s32 tileset16;          /* also the second 256-color tileset when zooming with an affine backdrop */
} Camera;

#define SCREEN_WIDTH 240
#define SCREEN_HEIGHT 160
#define TILESET_ALLOC_SIZE 0x2020
#define TEXT_LAYER_ALLOC_SIZE 0x78
#define AFFINE_LAYER_ALLOC_SIZE 0x98
#define TILE_SIZE_16_COLOR 0x20
#define TILE_SIZE_256_COLOR 0x40
#define MAX_VISIBLE_SIZE (496 << 8)

extern Vec2 gCameraTextLayerSize, gCameraAffineLayerSize;
s32 divide(s32, s32);
s32 initTextLayer(s32 layer, s32 bg, Vec2 *size, s32 tileset, void *map, s32 screenBlock);
void *initAffineLayer(s32 layer, s32 bg, Vec2 *size, s32 tileset, void *map, s32 screenBlock);
void updateCameraZoom(Camera *);
void setTilesetGraphics(s32 tileset, u8 *graphics);
s32 initTileset(s32 tileset, s32 charBlock, s32 tileCount, s32 tileSize);
void setBgMode(s32);
s32 allocateObject(s32 size);

/* C++-style "new": allocate, then construct. */
#define NEW_TEXT_LAYER(bg, size, tileset, map, screenBlock) \
    ({ s32 mem = allocateObject(TEXT_LAYER_ALLOC_SIZE); initTextLayer(mem, bg, size, tileset, map, screenBlock); })

/**
 * Creates the tilesets and background layers the level camera scrolls, and picks the matching GBA background mode.
 * A zooming camera gets an affine main layer, plus either one affine backdrop or up to two text layers; otherwise
 * all four layers are text layers. It then limits how far the camera can zoom out so the view stays inside the level.
 */
void initCameraLayers(Camera *camera, LevelBackground *level)
{
    Vec2 affineSize;
    Vec2 textSize;
    Vec2 limit;
    s32 i;

    textSize = gCameraTextLayerSize;
    if (camera->canZoom) {
        affineSize = gCameraAffineLayerSize;
        camera->tileset256 = initTileset(allocateObject(TILESET_ALLOC_SIZE), 0, 0x100, TILE_SIZE_256_COLOR);
        setTilesetGraphics(camera->tileset256, level->tileGraphics[0] + 4);
        camera->mainLayer = initAffineLayer(allocateObject(AFFINE_LAYER_ALLOC_SIZE), 2, &affineSize, camera->tileset256, level->mainMap, 0x1E);
        if (level->layerMaps[2]) {
            setBgMode(2);
            camera->tileset16 = initTileset(allocateObject(TILESET_ALLOC_SIZE), 1, 0x100, TILE_SIZE_256_COLOR);
            if (level->layerMaps[2]->is256Color)
                setTilesetGraphics(camera->tileset16, level->tileGraphics[0] + 4);
            else
                setTilesetGraphics(camera->tileset16, level->tileGraphics[1] + 4);
            camera->layers[2] = initAffineLayer(allocateObject(AFFINE_LAYER_ALLOC_SIZE), 3, &affineSize, camera->tileset16, level->layerMaps[2], 0x1C);
        } else {
            setBgMode(1);
            camera->tileset16 = initTileset(allocateObject(TILESET_ALLOC_SIZE), 1, 0x400, TILE_SIZE_16_COLOR);
            setTilesetGraphics(camera->tileset16, level->tileGraphics[1] + 4);
            for (i = 0; i < 2; i++)
                if (level->layerMaps[i])
                    camera->layers[i] = (void *)NEW_TEXT_LAYER(i, &textSize, level->layerMaps[i]->is256Color ? camera->tileset256 : camera->tileset16, level->layerMaps[i], i + 0x1C);
        }
    } else {
        setBgMode(0);
        camera->tileset256 = initTileset(allocateObject(TILESET_ALLOC_SIZE), 0, 0x200, TILE_SIZE_256_COLOR);
        setTilesetGraphics(camera->tileset256, level->tileGraphics[0] + 4);
        camera->tileset16 = initTileset(allocateObject(TILESET_ALLOC_SIZE), 2, 0x2F0, TILE_SIZE_16_COLOR);
        setTilesetGraphics(camera->tileset16, level->tileGraphics[1] + 4);
        camera->mainLayer = (Layer *)NEW_TEXT_LAYER(3, &textSize, camera->tileset256, level->mainMap, 0x1F);
        for (i = 0; i < 3; i++)
            if (level->layerMaps[i])
                camera->layers[i] = (void *)NEW_TEXT_LAYER(i, &textSize, level->layerMaps[i]->is256Color ? camera->tileset256 : camera->tileset16, level->layerMaps[i], i + 0x1C);
    }
    limit.x = camera->mainLayer->width > MAX_VISIBLE_SIZE ? MAX_VISIBLE_SIZE : camera->mainLayer->width;
    limit.y = camera->mainLayer->height > MAX_VISIBLE_SIZE ? MAX_VISIBLE_SIZE : camera->mainLayer->height;
    limit.x = divide(limit.x, SCREEN_WIDTH);
    limit.y = divide(limit.y, SCREEN_HEIGHT);
    camera->maxZoomOut = limit.x > limit.y ? limit.y : limit.x;
    updateCameraZoom(camera);
}
