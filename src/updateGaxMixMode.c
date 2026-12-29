extern u8 D_0803AE3C[];
extern u8 D_0803AE90[];
extern u8 D_0803AF0C[];

typedef struct {
    u8 pad0[0x18];
    u8 *objs[2];
    u32 idx;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *buf;
} GaxMixState;

extern GaxMixState *gGaxState;

#define REL(base, sym) ((u16 *)((base) - (D_0803AE3C - (sym))))

/**
 * Selects the GAX mix mode from the current object's sample count and patches
 * the copied mix-loop code in the GAX buffer with the matching instruction words.
 */
void updateGaxMixMode(void)
{
    GaxMixState *state = gGaxState;
    u16 sampleCount = *(u16 *)(*(u8 **)(state->objs[state->idx] + 0x24) + 8);

    if (sampleCount > 0x200) {
        state->mode = 2;
        *REL(gGaxState->buf, D_0803AE90) = *REL(gGaxState->buf, D_0803AF0C) = 0x90AB;
        REL(gGaxState->buf, D_0803AE90)[2] = REL(gGaxState->buf, D_0803AF0C)[2] = 0xA0A8;
    } else if (sampleCount > 0x100) {
        state->mode = 1;
        *REL(gGaxState->buf, D_0803AE90) = *REL(gGaxState->buf, D_0803AF0C) = 0x912B;
        REL(gGaxState->buf, D_0803AE90)[2] = REL(gGaxState->buf, D_0803AF0C)[2] = 0xA128;
    } else {
        state->mode = 0;
        *REL(gGaxState->buf, D_0803AE90) = *REL(gGaxState->buf, D_0803AF0C) = 0x91AB;
        REL(gGaxState->buf, D_0803AE90)[2] = REL(gGaxState->buf, D_0803AF0C)[2] = 0xA1A8;
    }
}
