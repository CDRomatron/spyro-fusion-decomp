typedef struct { s32 a, b, c; } Copy3;
struct VE { s16 delta; s16 idx; void (*fn)(void *, s32); };
void *sub_0801D2F8(void *);
void sub_0801FB00(void *o) {
    void *r;
    Copy3 *dst;
    Copy3 *src;
    struct VE *e;
    if (*(s32 *)((u8 *)o + 0x270) != 0) {
        r = sub_0801D2F8(o);
        dst = (Copy3 *)((u8 *)o + 0x1A0);
        src = (Copy3 *)r;
        *dst = *src;
        e = (struct VE *)((u8 *)*(void **)o + 0x60);
        e->fn((u8 *)o + e->delta, *(s32 *)((u8 *)o + 0x270));
    }
}
