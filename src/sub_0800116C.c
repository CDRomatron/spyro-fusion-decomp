s32 sub_08000260(s32, s32);
extern s32 sub_0802E244(void *, s32);

typedef struct { u16 **rows; s32 div; } MapInfo;

typedef struct {
    u8 pad0[8];
    s32 x0;     /* 08 */
    s32 x1;     /* 0C */
    u8 pad10[0x18];
    s32 pal;    /* 28 */
    u16 *tiles; /* 2C */
    MapInfo *map; /* 30 */
    u8 pad34[4];
    s32 w;      /* 38 */
    s32 h;      /* 3C */
    u8 pad40[0x10];
    s32 div;    /* 50 */
    u8 pad54[0x18];
    u16 *buf;   /* 6C */
} Layer;

void sub_0800116C(Layer *l, s32 y) {
    s32 my;
    s32 x;
    s32 col;
    u16 t;
    u16 *row0;
    u16 *row1;
    u16 *tile;
    u16 *p;
    u16 *q;

    my = sub_08000260(y, l->div);
    row0 = l->buf + ((y * 2) & (l->h - 1)) * l->w;
    row1 = row0 + l->w;
    for (x = l->x0; x <= l->x1; x++) {
        col = (x * 2) & (l->w - 1);
        t = l->map->rows[sub_08000260(x, l->map->div)][my];
        if (t == 0) {
            *(u32 *)(row0 + col) = t;
            *(u32 *)(row1 + col) = t;
        } else {
            tile = l->tiles + t * 4;
            p = (u16 *)(col * 2 + (u32)row0);
            p[0] = sub_0802E244(l->pal, tile[0]);
            p[1] = sub_0802E244(l->pal, tile[1]);
            q = row1 + col;
            q[0] = sub_0802E244(l->pal, tile[2]);
            q[1] = sub_0802E244(l->pal, tile[3]);
        }
    }
}
