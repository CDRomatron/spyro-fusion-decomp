/* identical to sub_08F72648 (matched), with its names changed by decompdecomp */
void sub_08F941C0(void *);
s32 sub_08F98190(s32);
void sub_08F981A4(s32 *, s32, s32);
typedef struct { s32 a0, a4, a8; } Src;
typedef struct { s32 p0, c4, p8, cC, c10, c14; } Dst;
void *sub_08F94110(Dst *dst, Src *src) {
    s32 sp0;
    s32 t;
    dst->p0 = 0;
    dst->c4 = src->a4;
    dst->p8 = 0;
    dst->cC = src->a0;
    dst->c10 = 0;
    dst->c14 = 0;
    dst->p0 = sub_08F98190(src->a4 * 12);
    sp0 = 0;
    sub_08F981A4(&sp0, dst->p0, (dst->c4 * 3 & 0x1FFFFF) | 0x05000000);
    t = sub_08F98190(dst->cC * 12);
    dst->p8 = t;
    sp0 = 0;
    sub_08F981A4(&sp0, dst->p8, (dst->cC * 3 & 0x1FFFFF) | 0x05000000);
    t = src->a8;
    if (t != 0) sub_08F941C0(dst);
    return dst;
}
