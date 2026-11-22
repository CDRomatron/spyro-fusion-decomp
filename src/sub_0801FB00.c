/* identical to sub_0801FBA4 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } Vec3;
extern void _call_via_r2(void *, s32, s32);
extern Vec3 *sub_0801D2F8(void *);
void sub_0801FB00(void *arg0) {
    Vec3 *p;
    void *v;
    u8 *base;
    if (*(s32 *)((s8 *)arg0 + 0x270) != 0) {
        p = sub_0801D2F8(arg0);
        *(Vec3 *)((s8 *)arg0 + 0x1A0) = *p;
        v = *(void **)arg0;
        base = (u8 *)v + 0x60;
        _call_via_r2((s8 *)arg0 + *(s16 *)base,
                     *(s32 *)((s8 *)arg0 + 0x270),
                     *(s32 *)(base + 4));
    }
}
