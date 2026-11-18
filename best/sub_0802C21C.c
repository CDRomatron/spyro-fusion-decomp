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

typedef struct { s16 off; s16 pad; void (*fn)(void *); } Method;

extern s32 sub_0801D3AC(void *);

void sub_0802C21C(u8 *o)
{
    if (--*(s32 *)(o + 0x274) == 0) {
        if (sub_0801D3AC(o) <= 0) {
            Method *m = (Method *)(*(u8 **)o + 0x170);
            m->fn(o + m->off);
        } else {
            Method *m = (Method *)(*(u8 **)o + 0x130);
            m->fn(o + m->off);
        }
    }
}

typedef struct { s32 a, b, c, d; } Box;
extern void sub_0803BC14(void *dst, void *src, s32 size);
extern s32 sub_0800D624(void *o, s32 a, s32 b, s32 c, s32 d, s32 e);

s32 sub_0802C1CC(u8 *o)
{
    Box in, out;
    s32 x;
    u32 w = (o + 0x170)[5] << 8;
    x = *(s32 *)(o + 0x17C) - (w >> 1);
    in.b = x;
    in.d = w;
    in.a = x + w;
    in.c = 0x100;
    sub_0803BC14(&out, &in, 0x10);
    return sub_0800D624(o, out.a, out.b, out.c, out.d, 3) ^ 1;
}

extern void sub_0802BC10(void *);
extern void sub_0801B5F8(void *);
extern void sub_0801E990(void *);
extern u8 D_0805DC28[];

void sub_0802BC74(u8 *o)
{
    sub_0802BC10(o);
    if (*(s32 *)(o + 0x3DC) == 0x14 && *(s32 *)(o + 0x1E4) != 8)
        sub_0801B5F8(D_0805DC28);
    sub_0801E990(o);
}
