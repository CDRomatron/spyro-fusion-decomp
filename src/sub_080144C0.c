typedef struct {
    u8 pad0[0x34];
    s32 grid[5][18];
    u8 flags[1];
} Obj;
u8 sub_0800733C(void *, s32);
u8 sub_08007348(void *, s32);
s32 sub_08014898(Obj *, s32, s32);

static inline void Set(Obj *o, s32 row, s32 key, s32 v)
{
    o->grid[row][sub_08014898(o, row, key)] = v;
}

void sub_080144C0(Obj *o)
{
    u8 *p, *q;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (o->grid[i][sub_08014898(o, i, 14)] > 1) {
            o->grid[i][sub_08014898(o, i, 12)] = 1;
            o->grid[i][sub_08014898(o, i, 13)] = 1;
        }
    }

    {
        u8 hit;
        q = o->flags;
        hit = sub_0800733C(q, 0x1C);
        p = q;
        if (hit || sub_08007348(p, 0x1C))
            Set(o, 0, 15, 1);
    }
    if (sub_0800733C(p, 0x1D) || sub_08007348(p, 0x1D))
        Set(o, 1, 15, 1);
    if (sub_0800733C(p, 0x1E) || sub_08007348(p, 0x1E))
        Set(o, 2, 15, 1);
    if (sub_0800733C(p, 0x1F) || sub_08007348(p, 0x1F))
        Set(o, 3, 15, 1);
    if (sub_0800733C(p, 0x20) || sub_08007348(p, 0x20)) {
        s32 i;
        for (i = 0; i < 4; i++)
            Set(o, i, 16, 1);
    }
    if (sub_0800733C(p, 0x63) || sub_08007348(p, 0x63)) {
        s32 i;
        for (i = 0; i < 4; i++)
            Set(o, i, 17, 1);
    }
}
