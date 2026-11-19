typedef struct { s16 delta; s16 idx; void (*fn)(); } VtEntry;
s32 sub_0800027C(void *, void *, void (*)());
u8 sub_0800DC88(u8 *a, u8 *b) {
    u32 r;
    u8 m;
    u8 old;
    u8 *f;
    VtEntry *vt;
    VtEntry *vt2;
    vt = (VtEntry *)(*(u8 **)a + 0xB8);
    *(s32 *)(a + 0x1A8) = sub_0800027C(a + vt->delta, b, vt->fn);
    vt2 = (VtEntry *)(*(u8 **)b + 0x58);
    r = (u8)sub_0800027C(b + vt2->delta, a + 0x1A0, vt2->fn);
    if (r) {
        m = 0x11;
        f = a + 0x15C;
        old = *f;
        *f = (old & -m) | 0x10;
    }
    return r;
}
