typedef struct { s16 off; s16 pad; void (*fn)(); } MF;
extern void sub_0801D438(void *, s32);
extern void applyObjectStateById(void *, s32, u8);
extern void sub_0801D3C8(void *, s32, u8);
extern void playSpriteAnimation(void *, void *, s32);
extern u8 D_0829CA00[], D_0829C9A0[];

static inline u32 CallFirst(u8 *o) {
    u8 *p = *(u8 **)o + 0xC8;
    return (*(u32 (**)(u8 *))(p + 4))(o + *(s16 *)p);
}
static inline void Call1(u8 *g, MF *h, u8 fl) { h->fn(g + h->off, fl); }
static inline u8 *Anim(u8 *x) { return *(u8 **)(x + 0x1C0); }

void sub_0802BD2C(u8 *o) {
    u8 *g;
    u8 bit;
    if ((CallFirst(o) >> 6) & 1)
        playSpriteAnimation(Anim(*(u8 **)(o + 0x258)), D_0829CA00, 0);
    else
        playSpriteAnimation(Anim(*(u8 **)(o + 0x258)), D_0829C9A0, 0);
    bit = (CallFirst(o) >> 7) & 1;
    g = Anim(o);
    Call1(g, (MF *)(*(u8 **)(g + 0x30) + 0x20), bit);
    sub_0801D438(o, 2);
    bit = (CallFirst(o) >> 5) & 1;
    applyObjectStateById(o, 2, bit);
    bit = (CallFirst(o) >> 6) & 1;
    sub_0801D3C8(o, 2, bit);
    *(s32 *)(o + 0x1E4) = 1;
}
