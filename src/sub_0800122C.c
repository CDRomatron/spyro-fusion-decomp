struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct Grid {
    s32 y0, y1, x0, x1;
    s32 hx, hy;
    u8 pad[8];
    s32 cx, cy;
    u8 pad2[0x40];
    struct VEntry *vt;
    u8 pad3[4];
    s32 mx, my;
};

static inline s32 Cell(s32 v)
{
    s32 t = v >> 8;
    t = t - (t & 0xF);
    if (t < 0) t += 0xF;
    return t >> 4;
}

void sub_0800122C(struct Grid *g)
{
    s32 i;
    g->x0 = Cell(g->cx - g->hx);
    g->x1 = Cell(g->cx + g->hx - 1);
    g->y0 = Cell(g->cy - g->hy);
    g->y1 = Cell(g->cy + g->hy - 1);
    for (i = g->x0 - g->mx; i <= g->x1 + g->my; i++)
        g->vt[7].fn((u8 *)g + g->vt[7].delta, i);
}
