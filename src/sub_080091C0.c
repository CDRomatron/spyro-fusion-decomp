/* ---- sub_0801BC4C ---- */
extern u8 D_05000010[];
void sub_08017A20(void *);
void sub_0803B2F8(s32 *, void *, s32);
void sub_0801BC4C(u8 *o) {
    s32 sp0;
    *(s32 *)(o + 0x100) = 0;
    sub_08017A20(o + 0x104);
    sp0 = 0;
    sub_0803B2F8(&sp0, o + 0x114, (s32)D_05000010);
    sp0 = 0;
    sub_0803B2F8(&sp0, o + 0x154, (s32)D_05000010);
}

/* ---- sub_080091D8 ---- */
void sub_080091D8(u8 *o) {
    s32 *v = (s32 *)(o + 0x10);
    switch (*(s32 *)(o + 4)) {
    case 1: *v += 1; break;
    case 2: if (*v > 0) *v -= 1; break;
    }
}

/* ---- sub_080091C0 ---- */
void sub_080091C0(u8 *dst, u8 *src) {
    u32 b = *(u32 *)(src + 4);
    u32 a = *(u32 *)src;
    *(u32 *)(dst + 8) = a;
    *(u32 *)(dst + 0xC) = b;
}

/* ---- sub_08008F80 ---- */
s32 sub_0800025C(s32, s32);
u16 sub_08008F80(u16 c) {
    s32 s, v, g, t, r, q;
    s = (c & 0x1F) + ((c & 0x3E0) >> 5) + ((c & 0x7F00) >> 10);
    v = sub_0800025C(s, 3);
    g = (v + (v >> 31)) >> 1;
    t = v < 0 ? v + 3 : v;
    r = v + (t >> 2);
    t = g < 0 ? g + 3 : g;
    q = g + (t >> 2);
    if (r > 31) r = 31;
    if (q > 31) q = 31;
    return (u16)((q << 5) | r);
}
