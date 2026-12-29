typedef struct { s32 count; s32 *bits; } BitSet;
extern s32 isBitSetEmpty(BitSet *b);
extern s32 getLocalPlayerId(void);
s32 sub_0802EC58(u8 *o) {
    s32 idx = getLocalPlayerId() << 2;
    u8 *p = o + 0x24;
    s32 r = isBitSetEmpty((BitSet *)(*(s32 *)(p + idx)));
    s32 one = 1;
    return r ^ one;
}
