typedef struct { u8 pad[4]; u8 *table; } CharWidths;

s32 sub_08F911AC(CharWidths *f, u8 *s)
{
    s32 sum = 0;
    while (*s != 0) {
        sum += f->table[*s];
        s++;
    }
    return sum;
}

typedef struct { s32 a, b, c, d; } Box;
extern s32 sub_0800D624(void *o, Box b, s32 e);
extern void sub_0803BC14(void *dst, const void *src, u32 n);

s32 sub_0802C1CC(u8 *o)
{
    Box v[2];
    u8 *p = o + 0x170;
    s32 x = *(s32 *)(o + 0x17C);
    u32 w = p[5] << 8;
    x -= w >> 1;
    v[0].b = x;
    v[0].d = w;
    v[0].a = x + w;
    v[0].c = 0x100;
    sub_0803BC14(&v[1], &v[0], sizeof(Box));
    return sub_0800D624(o, v[1], 3) ^ 1;
}
