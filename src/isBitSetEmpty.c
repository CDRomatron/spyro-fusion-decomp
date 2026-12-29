typedef struct { s32 count; s32 *bits; } BitSet;

s32 isBitSetEmpty(BitSet *b) {
    s32 i;
    for (i = 0; i < b->count; i++) {
        if ((b->bits[i >> 5] >> (i & 31)) & 1)
            return 0;
    }
    return 1;
}
