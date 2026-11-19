extern u8 D_020050B8[];
extern void sub_08036DB4(void *);
void sub_0803C448(u8 *o, s32 flags) {
    *(u32 *)(o + 0x30) = (u32)&D_020050B8;
    if (flags & 1) sub_08036DB4(o);
}

void sub_0801D438(void *, s32);
void sub_0801FE70(u8 *o) { sub_0801D438(o, 0x16); *(s32 *)(o + 0x1E4) = 0x11; }
void sub_0801FE58(u8 *o) { sub_0801D438(o, 0x17); *(s32 *)(o + 0x1E4) = 0x12; }

typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
void sub_0801FAD8(u8 *o) {
    VEntry *e;
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) == 0) return;
    e = *(VEntry **)o + 38;
    ((void (*)(void *))e->fn)(o + e->delta);
}
