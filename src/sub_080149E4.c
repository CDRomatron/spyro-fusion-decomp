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
s32 getMainLevel(struct Grid *, s32, s32);

void sub_080149E4(struct Grid *g, s32 a, s32 b)
{
    s32 cur, n;

    if (g->unk28 == 0)
        cur = g->cells[a][getMainLevel(g, a, b)];
    else
        cur = g->unk1C8;
    n = cur + 1;
    if (n <= 4)
        g->cells[a][getMainLevel(g, a, b)] = n;
}
