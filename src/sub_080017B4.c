u16 sub_08000248(s32 x);
s32 sub_0800025C(s32 x, u16 y);
static inline void Scale0(u8 *o, s32 s) {
    s32 *q = (s32 *)(o + (0xF0 << 1));
    *q = (*q * s) >> 8;
}
void sub_080017B4(u8 *o, s32 v) {
    s32 *p = (s32 *)(o + (0xF0 << 1));
    s32 a = p[0];
    s32 a2 = a * a;
    s32 b = p[1];
    u16 r = sub_08000248(a2 + b * b);
    s32 s = (sub_0800025C(0x10000, r) * v) >> 8;
    Scale0(o, s);
    *(s32 *)(o + (0xF2 << 1)) = (*(s32 *)(o + (0xF2 << 1)) * s) >> 8;
    *(s32 *)(o + (0xFA << 1)) = v;
}
void sub_08001810(u8 *o, u8 v) {
    if (v != 0) *(s32 *)(o + (0xF8 << 1)) = 0;
    *(u8 *)(o + 0x1DD) = v;
}
void sub_08001834(u8 *o, u8 v) {
    if (v != 0) *(s32 *)(o + (0xF6 << 1)) = 0;
    *(u8 *)(o + (0xEE << 1)) = v;
}
void sub_0800185C(u8 *o, s32 v) {
    s32 *p = (s32 *)(o + (0xBC << 1));
    s32 t = p[1];
    p[0] = v;
    *(s32 *)(o + (0xBE << 1)) = t;
}
