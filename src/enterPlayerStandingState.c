typedef struct { s32 a, b, c; } Triple;
extern void *sub_0801D318(void *);
extern void sub_0801D438(void *, s32);
extern void sub_0801D9AC(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);
extern void sub_08000318(void *, void *);
extern s32 sub_0801CED0(void *);
extern void sub_08000314(void *, void *);
extern void *D_080DA3F8, *D_080DA3FC;

static inline u32 CallFirst(u8 *o) {
    u8 *p = *(u8 **)o + 0xC8;
    return (*(u32 (**)(u8 *))(p + 4))(o + *(s16 *)p);
}

void enterPlayerStandingState(u8 *o) {
    void *r8;
    Triple *dst, *src;
    u8 *q;
    s32 bit;
    void *r3;
    r8 = *(void **)(*(void **)(o + 0x1BC) + 0xC);
    src = (Triple *)sub_0801D318(o);
    dst = (Triple *)(o + 0x1A0);
    *dst = *src;
    sub_0801D438(o, 0xC);
    sub_0801D9AC(o, 0xC);
    bit = (CallFirst(o) >> 5) & 1;
    q = *(u8 **)(o + 0x1C0);
    r3 = *(void **)(q + 0x30);
    (*(void (**)(u8 *, s32))((u8 *)r3 + 0x1C))(q + *(s16 *)((u8 *)r3 + 0x18), bit);
    bit = (CallFirst(o) >> 5) & 1;
    applyObjectStateById(o, 0xC, bit);
    sub_0801D3C8(o, 0xC, 0);
    sub_08000318(*(void **)(o + 0x1BC), r8);
    if ((sub_0801CED0(o) << 24) != 0)
        sub_08000314(*(void **)(o + 0x1BC), D_080DA3FC);
    else
        sub_08000314(*(void **)(o + 0x1BC), D_080DA3F8);
    *(s32 *)(o + 0x1E4) = 0xA;
}
