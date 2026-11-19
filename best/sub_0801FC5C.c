typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { s32 a, b, c; } Tri;
void sub_0801FC5C(u8 *o) {
    VEntry *e;
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) == 0) return;
    *(Tri *)(o + 0x1A0) = *(Tri *)(*(u8 **)(o + 0x270) + 0x1A0);
    e = *(VEntry **)o + 12;
    ((void (*)(void *, void *))e->fn)(o + e->delta, *(u8 **)(o + 0x270));
}
