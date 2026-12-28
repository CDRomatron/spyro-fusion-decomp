typedef struct { u16 **rows; s32 h; } Map;
typedef struct {
    s32 x0;
    s32 x1;
    u8 pad8[0x20];
    u8 *tiles;
    u16 *meta;
    Map *map;
    u8 pad34;
    u8 wrap;
    u8 pad36[2];
    s32 w;
    s32 h;
    u8 pad40[0x10];
    s32 mapW;
    u8 pad54[0x18];
    u8 *vram;
} Layer;

extern s32 sub_0802E244(void *, s32);
s32 sub_08000260(s32, s32);

static inline s32 Tile(Layer *o, u16 *p) {
    return sub_0802E244(o->tiles, *p);
}

void sub_08022CCC(Layer *o, s32 y) {
    s32 off;
    u16 *row;
    s32 x;
    s32 r, c;
    r = o->x0;
    c = y * 2;
    r = (r * 2) & (o->h - 1);
    c &= o->w - 1;
    off = r * o->w + c;
    row = o->map->rows[sub_08000260(y, o->map->h)];
    for (x = o->x0; x <= o->x1; x++) {
        u16 id;
        if (o->wrap)
            id = row[sub_08000260(x, o->mapW)];
        else
            id = row[x];
        if (id == 0) {
            *(u16 *)(o->vram + off) = id;
            off += o->w;
            *(u16 *)(o->vram + off) = id;
            off += o->w;
        } else {
            u16 *m = &o->meta[id * 4];
            s32 lo;
            lo = Tile(o, &m[0]);
            *(u16 *)(o->vram + off) = (Tile(o, &m[1]) << 8) | lo;
            off += o->w;
            lo = Tile(o, &m[2]);
            *(u16 *)(o->vram + off) = (Tile(o, &m[3]) << 8) | lo;
            off += o->w;
        }
        off &= o->w * o->h - 1;
    }
}
