typedef struct { s16 off; s16 pad; void (*fn)(); } MF;
typedef struct { s32 a, b, c; } Triple;
extern void *sub_0801D318(void *);
extern void sub_0801D438(void *, s32);
extern u8 *findObjectStateEntry(void *, s32);
extern void applyObjectStateById(void *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);
extern void sub_08000318(void *, void *);
extern s32 sub_0801CED0(void *);
extern void sub_08000314(void *, s32);
extern u8 D_080E8678[];

static inline u32 CallFirst(u8 *o) {
    u8 *p = *(u8 **)o + 0xC8;
    return (*(u32 (**)(u8 *))(p + 4))(o + *(s16 *)p);
}
static inline void Call1(u8 *g, MF *h, u8 fl) { h->fn(g + h->off, fl); }
static inline u8 *Anim(u8 *x) { return *(u8 **)(x + 0x1C0); }

void sub_0801CBF4(u8 *o) {
    void *r8;
    void **pp;
    Triple *dst, *src;
    u8 *g;
    u8 bit;
    pp = (void **)(o + 0x1BC);
    r8 = *(void **)((u8 *)*pp + 0xC);
    src = (Triple *)sub_0801D318(o);
    dst = (Triple *)(o + 0x1A0);
    *dst = *src;
    sub_0801D438(o, 2);
    *(s32 *)(o + 0x254) = *(s32 *)(findObjectStateEntry(o, 2) + 0x24);
    if (*(s32 *)(o + 0x254) == (s32)D_080E8678)
        *(s32 *)(o + 0x254) = 0;
    bit = (CallFirst(o) >> 5) & 1;
    g = Anim(o);
    Call1(g, (MF *)(*(u8 **)(g + 0x30) + 0x18), bit);
    bit = (CallFirst(o) >> 5) & 1;
    applyObjectStateById(o, 2, bit);
    sub_0801D3C8(o, 2, 0);
    sub_08000318(*pp, r8);
    if ((sub_0801CED0(o) << 24) != 0)
        sub_08000314(*pp, 0xC);
    *(s32 *)(o + 0x1E4) = 1;
}
