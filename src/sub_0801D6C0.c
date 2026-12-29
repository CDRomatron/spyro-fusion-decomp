typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E5C8[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801D63C(void *);
void sub_0801E218(Outer *o) {
    if (o->c) playSpriteAnimation(o->c->h, (s32)&D_0829E5C8, 0);
    sub_0801D63C(o);
}

struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
void sub_0801D708(u8 *o) {
    struct VEntry0 *e;
    s32 z;
    if (*(u8 *)(*(u8 **)(o + 0x1C0)) == 0) return;
    z = 0;
    *(s32 *)(o + 0x1A4) = z;
    e = (struct VEntry0 *)((u8 *)*(void **)o + 0x130);
    e->fn(o + e->delta);
}

typedef struct { s32 a, b, c; } Tri;
Tri *sub_0801D328(void);
void sub_0801D438(void *, s32);
void *findObjectStateEntry(void *, s32);
extern u8 D_080E8678[];
void sub_0801D6C0(u8 *o) {
    *(Tri *)(o + 0x1A0) = *sub_0801D328();
    sub_0801D438(o, 8);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 8) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    *(s32 *)(o + 0x1E4) = 7;
}

extern void sub_0801D3C8(u8 *, s32, u8);
void sub_0801D674(u8 *o) {
    *(s32 *)(o + 0x1F4) = 0;
    sub_0801D438(o, 3);
    *(s32 *)(o + 0x254) = *(s32 *)((u8 *)findObjectStateEntry(o, 3) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    sub_0801D3C8(o, 3, 0);
    *(s32 *)(o + 0x1E4) = 2;
}
