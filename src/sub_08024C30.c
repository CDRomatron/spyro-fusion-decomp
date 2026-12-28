void sub_0802E244(s32 a, s32 b);
void sub_0802E344(s32 a);
typedef struct { s32 x, y; } Vec2;
struct VEnt { s16 adj; s16 pad; void (*fn)(void *, void *, void *); };
static inline void VCall(u8 *o, void *b, void *c)
{
    struct VEnt *e = (struct VEnt *)(*(u8 **)(o + 0x68) + 0x10);
    e->fn(o + e->adj, b, c);
}
static inline Vec2 LoadV(u8 *base)
{
    s32 a = *(s32 *)(base + 0x20);
    s32 b = *(s32 *)(base + 0x24);
    Vec2 t = {a, b};
    return t;
}
void sub_08024C30(u8 *arg0)
{
    u8 *p;
    sub_0802E344(*(s32 *)(arg0 + 0x3C));
    sub_0802E344(*(s32 *)(arg0 + 0x40));
    sub_0802E244(*(s32 *)(arg0 + 0x3C), 0);
    sub_0802E244(*(s32 *)(arg0 + 0x40), 0);
    {
        struct VEnt *e = (struct VEnt *)(*(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x68) + 0x10);
        e->fn(*(u8 **)(arg0 + 0x2C) + e->adj, arg0 + 0x24, p = arg0 + 0x14);
    }
    {
        Vec2 t = LoadV(*(u8 **)(arg0 + 0x2C));
        if (*(u8 **)(arg0 + 0x30) != 0) VCall(*(u8 **)(arg0 + 0x30), &t, p);
        if (*(u8 **)(arg0 + 0x34) != 0) VCall(*(u8 **)(arg0 + 0x34), &t, p);
        if (*(u8 **)(arg0 + 0x38) != 0) VCall(*(u8 **)(arg0 + 0x38), &t, p);
    }
}
