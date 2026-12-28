typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { s32 a, b, c; } Tri;
static inline void CopyTri(u8 *dst, u8 *src) { *(Tri *)(dst + 0x1A0) = *(Tri *)(src + 0x1A0); }
void sub_0801FC5C(u8 *o) {
    VEntry *e;
    if (**(u8 **)(o + 0x1C0) != 0) {
        CopyTri(o, *(u8 **)(o + 0x270));
        e = *(VEntry **)o + 12;
        ((void (*)(void *, void *))e->fn)(o + e->delta, *(u8 **)(o + 0x270));
    }
}
