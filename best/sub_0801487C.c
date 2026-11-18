extern s32 sub_08014854(void);
extern void sub_08001F7C(void *a, s32 b);
void sub_0801487C(u8 *arg0, s32 arg1) {
    u8 *r4 = arg0;
    u32 r = sub_08014854();
    s32 v = r << 4;
    r4 += 0xC;
    v += arg1;
    sub_08001F7C(r4, v);
}

u8 sub_0801498C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = arg1 * 2 + arg2;
    return *(arg0 + 0x1D4 + idx);
}

void sub_0801499C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 idx = arg1 * 2 + arg2;
    *(arg0 + 0x1D4 + idx) = 1;
}

struct Grid {
    u8 pad0[0x28];
    s32 unk28;
    u8 pad2C[8];
    s32 cells[5][18];
    u8 pad19C[0x1BC - 0x19C];
    u8 unk1BC;
    u8 unk1BD;
    u8 pad1BE[2];
    s32 unk1C0;
    s32 unk1C4;
    s32 unk1C8;
    u8 pad1CC[0x1DE - 0x1CC];
    u8 flags[8];
};
s32 sub_08014898(struct Grid *, s32, s32);
void sub_080149E4(struct Grid *g, s32 a, s32 b)
{
    s32 cur, n;
    if (g->unk28 == 0)
        cur = g->cells[a][sub_08014898(g, a, b)];
    else
        cur = g->unk1C8;
    n = cur + 1;
    if (n <= 4)
        g->cells[a][sub_08014898(g, a, b)] = n;
}
