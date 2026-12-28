extern s32 sub_08011524(s32);
typedef struct { u16 id; u16 pad; u32 x; } Item8;
typedef struct { u16 count; u16 pad; Item8 *items; } ItemList;
s32 sub_08011214(u8 *p, s32 v) {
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
