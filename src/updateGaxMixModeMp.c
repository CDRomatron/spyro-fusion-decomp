extern u8 D_0200DA20[];
extern u8 D_0200DA74[];
extern u8 D_0200DAF0[];

typedef struct {
    u8 pad0[0x18];
    u8 *objs[2];
    u32 idx;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *buf;
} MpGaxMixState;

extern MpGaxMixState *gMpGaxState;

#define REL(base, sym) ((u16 *)((base) - (D_0200DA20 - (sym))))

/**
 * Selects the multiplayer GAX mix mode from the current object's sample count and patches
 * the copied mix-loop code in the GAX buffer with the matching instruction words.
 */
void updateGaxMixModeMp(void)
{
    MpGaxMixState *state = gMpGaxState;
    u16 sampleCount = *(u16 *)(*(u8 **)(state->objs[state->idx] + 0x24) + 8);

    if (sampleCount > 0x200) {
        state->mode = 2;
        *REL(gMpGaxState->buf, D_0200DA74) = *REL(gMpGaxState->buf, D_0200DAF0) = 0x90AB;
        REL(gMpGaxState->buf, D_0200DA74)[2] = REL(gMpGaxState->buf, D_0200DAF0)[2] = 0xA0A8;
    } else if (sampleCount > 0x100) {
        state->mode = 1;
        *REL(gMpGaxState->buf, D_0200DA74) = *REL(gMpGaxState->buf, D_0200DAF0) = 0x912B;
        REL(gMpGaxState->buf, D_0200DA74)[2] = REL(gMpGaxState->buf, D_0200DAF0)[2] = 0xA128;
    } else {
        state->mode = 0;
        *REL(gMpGaxState->buf, D_0200DA74) = *REL(gMpGaxState->buf, D_0200DAF0) = 0x91AB;
        REL(gMpGaxState->buf, D_0200DA74)[2] = REL(gMpGaxState->buf, D_0200DAF0)[2] = 0xA1A8;
    }
}
