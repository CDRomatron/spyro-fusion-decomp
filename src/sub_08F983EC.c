/* identical to sub_08F763A0 (matched), with its names changed by decompdecomp */
void sub_08F9A7C0(s32 *, void *, s32);

static inline void ZeroMem(void *dst, s32 size) {
    u8 *p = dst;
    s32 n = size;
    s32 zero;
    s32 big;
    s32 rem;
    s32 i;
    u8 *q;
    while ((u32)p & 3) {
        *p++ = 0;
        n--;
    }
    zero = 0;
    big = n & ~0x1F;
    sub_08F9A7C0(&zero, p, (big / 4 & 0x1FFFFF) | 0x01000000);
    q = p + big;
    rem = n - big;
    for (i = 0; i < rem; i++)
        *q++ = 0;
}

typedef struct Obj3A0 {
    u8 pad00[8];
    u16 f08;
    s16 f0A;
    u16 f0C;
    u16 pad0E;
    s16 f10;
    s16 f12;
    u8 pad14[0x24];
    u8 f38;
    u8 pad39[3];
} Obj3A0;

void sub_08F983EC(Obj3A0 *o) {
    if (o != NULL) {
        ZeroMem(o, sizeof(Obj3A0));
        o->f08 = 0xFFFF;
        o->f0A = -1;
        o->f0C = 0;
        o->f10 = -1;
        o->f12 = -1;
        o->f38 = 1;
    }
}
