/* identical to sub_08036848 (matched), with its names changed by decompdecomp */
u32 sub_08F8EE1C(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

typedef struct { s32 a, b, c, d, e; } S;
extern S D_0200A0C8;
void sub_08036DA4(void);
void sub_080364A0(void) {
    if (D_0200A0C8.a != 0) sub_08036DA4();
}

s32 sub_08036DAC(s32);
void sub_08036480(void) {
    S *d = &D_0200A0C8;
    s32 one = 0x10;
    s32 zero = 0;
    d->b = zero;
    d->c = zero;
    d->d = zero;
    d->e = one;
    d->a = sub_08036DAC(0x20);
}
