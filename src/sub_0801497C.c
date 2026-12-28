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

void sub_0801497C(struct Grid *g, s32 i)
{
    g->flags[i] = 1;
}

void sub_080149E4(struct Grid *g, s32 a, s32 b)
{
    s32 n;

    if (g->unk28 == 0)
        n = g->cells[a][sub_08014898(g, a, b)];
    else
        n = g->unk1C8;
    n++;
    if (n <= 4)
        g->cells[a][sub_08014898(g, a, b)] = n;
}

void sub_08014A3C(struct Grid *g)
{
    g->unk1BD = 0;
    g->unk1C4 = 0;
}

void sub_08014A54(struct Grid *g)
{
    g->unk1BC = 0;
    g->unk1C0 = 0;
}
