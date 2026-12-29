s32 sub_08011244(s32);
void sub_08011258(s32 a) { sub_08011244(a); }

s32 sub_08016A6C(s32);
s32 sub_08011244(s32 a)
{
    return sub_08016A6C(a) != 1;
}

extern s32 sub_08011524(s32);
typedef struct { u16 id; u16 pad; u32 x; } Item8;
typedef struct { u16 count; u16 pad; Item8 *items; } ItemList;
s32 sub_08011214(u8 *p, s32 v)
{
    ItemList *l = *(ItemList **)(p + 0x18);
    s32 n = 0;
    s32 i;
    for (i = 0; i < l->count; i++) {
        s32 off = i * 8;
        if (v == sub_08011524(*(u16 *)((u8 *)l->items + off)))
            n++;
    }
    return n;
}

typedef struct { s32 x, y; } Vec2i;
void findNearestEntityInGroup(Vec2i *, s32, s32);
static inline Vec2i ToTile(Vec2i *p)
{
    Vec2i r;
    r.x = p->x >> 8;
    r.y = p->y >> 8;
    return r;
}
void sub_08011DF8(Vec2i *p, s32 a)
{
    Vec2i v = ToTile(p);
    findNearestEntityInGroup(&v, 0, a);
}
