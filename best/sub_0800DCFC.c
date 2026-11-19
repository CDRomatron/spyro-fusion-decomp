void sub_0800DCFC(u8 *o, u32 v) {
    u32 x = (v & 0xFF) << 6;
    *(u16 *)(o + 6) = (*(u16 *)(o + 6) & 0xFFFFC03F) | x;
}

typedef struct { s16 delta; s16 idx; void (*fn)(); } VtEntry;
s32 sub_0800027C(void *, void *, void (*)());
u8 sub_0800DC88(u8 *a, u8 *b) {
    VtEntry *vt;
    void (*fn)();
    u8 r;
    u8 m;
    u8 old;
    u8 *f;
    vt = (VtEntry *)(*(u8 **)a + 0xB8);
    fn = vt->fn;
    *(s32 *)(a + 0x1A8) = sub_0800027C(a + vt->delta, b, fn);
    vt = (VtEntry *)(*(u8 **)b + 0x58);
    fn = vt->fn;
    r = (u8)sub_0800027C(b + vt->delta, a + 0x1A0, fn);
    if (r) {
        f = a + 0x15C;
        old = *f;
        m = 0x11;
        *f = (old & -m) | 0x10;
    }
    return r;
}
