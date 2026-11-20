typedef struct { s32 x0, x4; } Out;
typedef struct { u8 pad0[0x4C]; void *f4C; s32 f50; } Src;
extern void sub_08F75428(void *, void *, s32 *, s32 *, s32);

void *sub_08F74980(Out *out, Src *src) {
    s32 zero = 0;
    s32 b[2];
    s32 c[2];
    s32 r[2];
    s32 scale;
    s32 d;
    sub_08F75428(src->f4C, (u8 *)src + 0x54, b, c, zero);
    r[0] = 0;
    r[1] = 0;
    scale = src->f50;
    d = (c[0] - b[0]) * scale;
    if (d < 0) d += 0x1FFF;
    r[0] = b[0] + (d >> 13);
    d = (c[1] - b[1]) * scale;
    if (d < 0) d += 0x1FFF;
    r[1] = b[1] + (d >> 13);
    out->x0 = r[0];
    out->x4 = r[1];
    return out;
}
