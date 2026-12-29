/* identical to sub_08F71980 (matched), with its names changed by decompdecomp */
s32 getObjPaletteSlot(void *, s32);
s32 sub_08F71998(void *, s32);

struct Tbl { u8 pad[0x100]; s32 x100; u8 pad2[0x50]; s32 a[16]; };

s32 sub_0801BBE0(struct Tbl *t, s32 v)
{
    s32 i = getObjPaletteSlot(t, v);
    t->a[i] = v;
    return i;
}

s32 sub_08F719CC(struct Tbl *t, s32 v)
{
    s32 i = sub_08F71998(t, v);
    t->a[i] = 0;
    return i;
}
