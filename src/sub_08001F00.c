typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001F00(BitSet *b) {
    s32 n = b->bits / 32 + 1, i;
    u32 *p;
    if (n > 0) {
        u32 zero = 0;
        p = b->data;
        i = n;
        do { *p++ = zero; } while (--i);
    }
}
