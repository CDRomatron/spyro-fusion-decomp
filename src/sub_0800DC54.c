typedef struct { s32 x, y; } Vec2s32;
u8 sub_0800389C(void *);
Vec2s32 sub_080037C4(void *, void *);

s32 sub_0800DC54(u8 *p, s32 a, void *b) {
    u8 r = sub_0800389C(b);
    if (r) {
        *(Vec2s32 *)(p + 8) = sub_080037C4(b, a);
    }
    return r;
}
