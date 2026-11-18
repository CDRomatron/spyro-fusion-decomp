/* identical to sub_08F73AC8 (matched), with its names changed by decompdecomp */
typedef struct { u8 b; u8 pad[7]; s32 w; } Q94;
u32 sub_08F73994(u8 *o) {
    s32 v138 = *(s32 *)(o + 0x138);
    s32 v108 = *(s32 *)(o + 0x108);
    u32 r4;
    r4 = 0;
    if (*(s32 *)(o + 0x1C) == v138 && o[0x14] != 0 && ((Q94 *)(o + 0x84))->w == v108) {
        r4 = (u32)(-((Q94 *)(o + 0x84))->b) >> 0x1F;
    }
    return r4;
}

void sub_08F740DC(void *, s32, s32);
void sub_08F73958(u8 *o) {
    s32 r1, r5;
    u8 *p, *q;
    r1 = *(s32 *)(o + 0x138);
    r5 = *(s32 *)(o + 0x108);
    p = o + 0x14;
    if (*(s32 *)(p + 8) != r1) sub_08F740DC(p, r1, 0);
    q = o + 0x84;
    if (*(s32 *)(q + 8) != r5) sub_08F740DC(q, r5, 0);
}

void sub_08F772F4(s32);
typedef struct { s32 kind; s32 pad4; s32 pad8; s32 c; s32 a10; s32 a14; s32 a18; u8 pad1C[0x58 - 0x1C]; u8 b58, b59, b5A, b5B; } Obj29A;
void sub_08F73E6C(Obj29A *o, s32 v) {
    s32 t[2];
    o->a14 = v;
    o->a10 = v;
    t[0] = 0;
    if (o->kind == 1) { t[1] = 1; t[0] = t[1]; }
    if (t[0]) sub_08F772F4(-1);
}

void sub_08031C08(s32, s32);
void sub_08036890(s32);
static inline u16 AndU16(u16 v, s32 m) { return v & m; }
void sub_08029CCC(void) {
    u16 old, ie;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    ie = *(vu16 *)0x04000200;
    *(vu16 *)0x04000200 = AndU16(ie, -5);
    *(vu16 *)0x04000208 = old;
    *(vu32 *)0x04000004 &= -0x21;
    sub_08031C08(2, 0);
    sub_08036890(0x02008C1D);
}
