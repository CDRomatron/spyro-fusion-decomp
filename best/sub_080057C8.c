typedef struct { s32 a, b, c; } Vec3i;
typedef struct { s16 delta; s16 idx; u32 (*fn)(void *); } VEntry;

void *sub_0801D318(void *);
void sub_0801D3C8(void *, s32, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D438(void *, s32);
void sub_0801D9AC(void *, s32);

void sub_080057C8(u8 *o) {
    void *p;
    VEntry *e;
    *(u8 *)(o + 0x269) = 0;
    p = sub_0801D318(o);
    *(Vec3i *)(o + 0x1A0) = *(Vec3i *)p;
    sub_0801D438(o, 2);
    sub_0801D9AC(o, 2);
    e = (VEntry *)((u8 *)(*(void **)o) + 0xC8);
    sub_0801D400(o, 2, (e->fn(o + e->delta) >> 5) & 1);
    sub_0801D3C8(o, 2, 0);
    *(s32 *)(o + 0x1E4) = 1;
}
