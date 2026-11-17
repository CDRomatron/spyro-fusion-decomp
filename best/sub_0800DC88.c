typedef struct { s16 delta; s16 idx; s32 fn; } VtEntry;
s32 sub_0800027C(void *, void *, s32);

u8 sub_0800DC88(u8 *a, u8 *b) {
    VtEntry *vt;
    u32 r;
    vt = (VtEntry *)(*(u8 **)a + 0xB8);
    *(s32 *)(a + 0x1A8) = sub_0800027C(a + vt->delta, b, vt->fn);
    vt = (VtEntry *)(*(u8 **)b + 0x58);
    r = (u8)sub_0800027C(b + vt->delta, a + 0x1A0, vt->fn);
    if (r) {
        s8 *f = (s8 *)(a + 0x15C);
        *f = (*f & ~0x10) | 0x10;
    }
    return r;
}
