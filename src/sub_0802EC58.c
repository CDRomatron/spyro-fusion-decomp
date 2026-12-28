typedef struct { s32 count; s32 *bits; } BitSet;
extern s32 sub_08001D88(BitSet *b);
extern s32 sub_08018294(void);
s32 sub_0802EC58(u8 *o) {
    s32 idx = sub_08018294() << 2;
    u8 *p = o + 0x24;
    s32 r = sub_08001D88((BitSet *)(*(s32 *)(p + idx)));
    s32 one = 1;
    return r ^ one;
}
