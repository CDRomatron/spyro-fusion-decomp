s32 sub_08016A6C(void);
s32 sub_08011524(u16);
void *sub_08036DBC(u32);
void *sub_080112E8(void *);
extern void *D_020069F4;

typedef struct { u16 id; u16 pad; u32 x; } Item8;
typedef struct { u16 count; u16 pad; Item8 *items; } ItemList;

s32 sub_08011244(void) {
    s32 r = sub_08016A6C();
    return r != 1;
}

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

void sub_08012114(void) {
    void **g = &D_020069F4;
    *g = sub_080112E8(sub_08036DBC(0x34));
}
