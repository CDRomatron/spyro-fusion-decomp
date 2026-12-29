/* identical to getMpSpriteDataPtr (matched), with its names changed by decompdecomp */
static inline s32 Off(s32 b) { return b * 0x18 + 0x14; }
s32 mpGetAnimation(s32 a, s32 b) { return a + Off(b); }
