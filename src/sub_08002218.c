typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001F00(BitSet *b) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *p;
    if (n > 0) {
        u32 zero = 0;
        p = b->data;
        i = n;
        do { *p++ = zero; } while (--i);
    }
}

typedef struct { s32 a; s32 type; } Sub1A0;
s32 sub_08002218(u8 *o) {
    Sub1A0 *s = (Sub1A0 *)(o + 0x1A0);
    s32 r = 0;
    if (s->type == 0x18) r = 1;
    return r;
}
