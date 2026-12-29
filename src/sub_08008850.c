extern void sub_08F9ADFC(void);
extern s32 sub_08F8D074(s32, u8);
extern u8 D_03000B54[];
u8 *mpInitScreen(u8 *o) {
    sub_08F9ADFC();
    *(u32 *)o = (u32)&D_03000B54;
    *(u32 *)(o + 0x14) = sub_08F8D074(3, 0);
    *(u32 *)(o + 4) = 0;
    *(u8 **)(o + 8) = o + 4;
    *(u8 **)(o + 0xC) = o + 4;
    *(u8 *)(o + 0x10) = 0;
    return o;
}

extern void drawScreenObjects(u8 *);
static inline void Call(u8 *p) {
    u8 *q = *(u8 **)p;
    s16 off = *(s16 *)(q + 0x18);
    (*(void (**)(u8 *))(q + 0x1C))(p + off);
}
void sub_08008A40(u8 *o) {
    Call(*(u8 **)(o + 0x38));
    Call(*(u8 **)(o + 0x3C));
    Call(*(u8 **)(o + 0x40));
    drawScreenObjects(o);
}

void sub_08008850(u8 *g) {
    *(s32 *)(g + 0xE8) = 0;
    *(s32 *)(g + 0xEC) = 0;
    *(s32 *)(g + 0xF0) = 0;
    *(s32 *)(g + 0xF4) = 0;
    *(s32 *)(g + 0x100) = 0;
    *(s32 *)(g + 0x104) = 0;
}

struct Grid09 {
    u8 pad0[0x74];
    void *cells[9][3];
    u8 padE0[8];
    s32 xE8, xEC, xF0, xF4;
    u8 padF8[8];
    s32 rows, cols;
};
extern void drawCardCellSprite(void *);
void drawVisibleCardGrid(struct Grid09 *g) {
    s32 i, j;
    for (i = 0; i < g->rows; i++)
        for (j = 0; j < g->cols; j++)
            drawCardCellSprite(g->cells[i][j]);
}
