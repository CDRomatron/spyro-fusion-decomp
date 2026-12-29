u8 applyTextControlCode(void *, s32 *, void *);
struct VEnt { u8 pad[0x10]; s16 adj; s16 pad2; void (*fn)(void *, s32, s32, void *, s32); };
static inline void vcall(u8 *p, s32 a, s32 b, void *c) {
    struct VEnt *vt = *(struct VEnt **)(p + 0x2C);
    vt->fn(p + vt->adj, a, b, c, 0);
}
s32 sub_080211A4(u8 *o, s32 start, s32 end) {
    s32 i, a;
    i = start;
    while (i != end) {
        while (i != end && applyTextControlCode(o, &i, o + 4)) i++;
        a = i;
        while (i != end && !applyTextControlCode(o, &i, o + 4)) i++;
        if (a != i) vcall(*(u8 **)(o + 0x1C), a, i, o + 4);
    }
    return i;
}
