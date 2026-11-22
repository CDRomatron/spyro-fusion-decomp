typedef struct { s32 a, b, c; } Triple;
extern void *sub_0801D318(void *);
extern void sub_0801D438(void *, s32);
extern u8 *sub_0801D4DC(u8 *, s32);
extern void sub_0801D400(void *, s32, s32);
extern void sub_0801D3C8(void *, s32, s32);
extern void sub_08000318(void *, void *);
extern s32 sub_0801CED0(void *);
extern void sub_08000314(void *, s32);
extern u8 D_080E8678[];

static inline u32 CallFirst(u8 *o) {
    register u8 *p = *(u8 **)o + 0xC8;
    return (*(u32 (**)(u8 *))(p + 4))(o + *(s16 *)p);
}

void sub_0801CBF4(u8 *o) {
    s32 saved, v, bit;
    Triple *src, *dst;
    u8 *q, *vt, *ret;
    saved = *(s32 *)(*(u8 **)(o + 0x1BC) + 0xC);
    src = (Triple *)sub_0801D318(o);
    dst = (Triple *)(o + 0x1A0);
    *dst = *src;
    ret = sub_0801D4DC(o, 2);
    sub_0801D438(o, 2);
    v = *(s32 *)(ret + 0x24);
    *(s32 *)(o + 0x254) = v;
    if (v == (s32)&D_080E8678) *(s32 *)(o + 0x254) = 0;
    bit = (CallFirst(o) >> 5) & 1;
    q = *(u8 **)((s32)o + 0x1C0);
    vt = *(u8 **)(q + 0x30);
    (*(void (**)(u8 *, s32))(vt + 0x1C))(q + *(s16 *)(vt + 0x18), bit);
    bit = (CallFirst(o) >> 5) & 1;
    sub_0801D400(o, 2, bit);
    sub_0801D3C8(o, 2, 0);
    sub_08000318(*(void **)(o + 0x1BC), (void *)saved);
    if ((sub_0801CED0(o) << 24) != 0)
        sub_08000314(*(void **)(o + 0x1BC), 0xC);
    *(s32 *)(o + 0x1E4) = 1;
}
