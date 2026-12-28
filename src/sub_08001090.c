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

void sub_08001090(Layer *o, s32 y) {
    s32 off; u16 *row; s32 x; s32 r, c;
    r = o->x0;
    c = y * 2;
    r = (r * 2) & (o->h - 1);
    c &= o->w - 1;
    off = r * o->w + c;
    row = o->map->rows[sub_08000260(y, o->map->h)];
    for (x = o->x0; x <= o->x1; x++) {
        u16 id;
        if (o->wrap) id = row[sub_08000260(x, o->mapW)];
        else id = row[x];
        if (id == 0) {
            *(u32 *)&o->vram[off] = 0;
            off += o->w;
            *(u32 *)&o->vram[off] = 0;
        } else {
            u16 *m = &o->meta[id * 4];
            o->vram[off] = sub_0802E244(o->tiles, m[0]);
            o->vram[off + 1] = sub_0802E244(o->tiles, m[1]);
            off += o->w;
            o->vram[off] = sub_0802E244(o->tiles, m[2]);
            o->vram[off + 1] = sub_0802E244(o->tiles, m[3]);
        }
        off += o->w;
        off &= ((VolLayer *)o)->w * ((VolLayer *)o)->h - 1;
    }
}
