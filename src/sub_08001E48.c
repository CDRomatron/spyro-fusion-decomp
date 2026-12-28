typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001E48(BitSet *b, u32 *dst, s32 arg2) {
    s32 n = b->bits / 32 + 1;
    s32 i;
    u32 *src;
    if (n > 0) {
        src = b->data;
        i = n;
        do { *dst++ = *src++; } while (--i);
    }
}
