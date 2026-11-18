/* identical to sub_0801E1C0 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
void sub_0802B0DC(s32, s32, s32);
void sub_0801D63C(void *);
extern u8 D_0829E5B0[];
void sub_0801E218(Outer *o) {
    if (o->c) sub_0802B0DC(o->c->h, (s32)&D_0829E5B0, 0);
    sub_0801D63C(o);
}

void sub_0801D438(void *, s32);
void *sub_0801D4DC(void *, s32);
extern u8 D_080E8678[];
void sub_0801D938(u8 *o) {
    s32 v;
    *(s32 *)(o + 0x1E4) = 8;
    sub_0801D438(o, 9);
    v = *(s32 *)((u8 *)sub_0801D4DC(o, 9) + 0x24);
    *(s32 *)(o + 0x254) = v;
    if (v == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
}

void sub_0801D400(void *, s32, s32);
void sub_0801D8F8(u8 *o) {
    s32 v;
    sub_0801D400(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 9;
    sub_0801D438(o, 0xA);
    v = *(s32 *)((u8 *)sub_0801D4DC(o, 0xA) + 0x24);
    *(s32 *)(o + 0x254) = v;
    if (v == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
}

void sub_0801D8E4(void **o) {
    u8 *q;
    q = *(u8 **)o + 0xD8;
    ((void (*)(void *))*(u32 *)(q + 4))((u8 *)o + *(s16 *)q);
}
