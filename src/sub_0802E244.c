typedef struct {
    u8 pad0[0x14];
    s32 next;
    u16 *refs;
    u16 *freeList;
    u16 map[1];
} TileCache;
typedef union {
    u16 raw;
    struct { u32 tile:12; u32 flip:2; u32 pal:2; } b;
} SrcTile;
typedef union {
    u16 raw;
    struct { u32 tile:10; u32 flip:2; u32 pal:4; } b;
} DstTile;
void sub_0802E2D4(TileCache *c, s32 src, s32 dst);

s32 sub_0802E244(TileCache *c, s32 id) {
    SrcTile in;
    DstTile out;
    s32 idx;
    u16 t;
    in.raw = id;
    idx = in.b.tile;
    if (c->map[idx] != 0x1000) {
        t = c->map[idx];
    } else {
        u16 n = c->freeList[c->next++];
        t = n;
        c->map[idx] = t;
        sub_0802E2D4(c, idx, t);
    }
    c->refs[t]++;
    out.raw = t;
    out.b.flip = in.b.flip;
    out.b.pal = in.b.pal;
    return out.raw;
}
