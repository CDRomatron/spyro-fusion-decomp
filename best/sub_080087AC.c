struct Grid {
    u8 pad0[0x38];
    u8 mode;
    u8 pad39[0x44 - 0x39];
    s32 idx;
    u8 pad48[0x5C - 0x48];
    void **list;
    u8 pad60[0x74 - 0x60];
    void *cells[9][3];
    u8 padE0[8];
    s32 xE8;
    s32 xEC;
    s32 xF0;
    s32 xF4;
    u8 padF8[8];
    s32 rows;
    s32 cols;
};

void sub_08008850(struct Grid *g) {
    g->xE8 = 0;
    g->xEC = 0;
    g->xF0 = 0;
    g->xF4 = 0;
    g->rows = 0;
    g->cols = 0;
}

void sub_08007540(void *);

void sub_080087F4(struct Grid *g) {
    s32 i, j;
    for (i = 0; i < g->rows; i++) {
        for (j = 0; j < g->cols; j++) {
            sub_08007540(g->cells[i][j]);
        }
    }
}

void *sub_080087AC(struct Grid *g) {
    if (g->mode)
        return g->list[g->idx];
    return g->cells[g->xE8 - g->xF0][g->xEC - g->xF4];
}
