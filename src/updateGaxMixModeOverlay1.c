extern u8 D_0200D800[];
extern u8 D_0200D854[];
extern u8 D_0200D8D0[];

typedef struct {
    u8 pad0[0x18];
    u8 *objs[2];
    u32 idx;
    u8 pad24[0x58 - 0x24];
    u8 mode;
    u8 pad59[0x60 - 0x59];
    u8 *buf;
} GaxMixStateOv1;

extern GaxMixStateOv1 *gGaxStateOv1;

#define REL(base, sym) ((u16 *)((base) - (D_0200D800 - (sym))))

/**
 * Selects the GAX mix mode for overlay 1 from the current object's sample count and patches
 * the copied mix-loop code in the GAX buffer with the matching instruction words.
 */
void updateGaxMixModeOverlay1(void)
{
    GaxMixStateOv1 *state = gGaxStateOv1;
    u16 sampleCount = *(u16 *)(*(u8 **)(state->objs[state->idx] + 0x24) + 8);

    if (sampleCount > 0x200) {
        state->mode = 2;
        *REL(gGaxStateOv1->buf, D_0200D854) = *REL(gGaxStateOv1->buf, D_0200D8D0) = 0x90AB;
        REL(gGaxStateOv1->buf, D_0200D854)[2] = REL(gGaxStateOv1->buf, D_0200D8D0)[2] = 0xA0A8;
    } else if (sampleCount > 0x100) {
        state->mode = 1;
        *REL(gGaxStateOv1->buf, D_0200D854) = *REL(gGaxStateOv1->buf, D_0200D8D0) = 0x912B;
        REL(gGaxStateOv1->buf, D_0200D854)[2] = REL(gGaxStateOv1->buf, D_0200D8D0)[2] = 0xA128;
    } else {
        state->mode = 0;
        *REL(gGaxStateOv1->buf, D_0200D854) = *REL(gGaxStateOv1->buf, D_0200D8D0) = 0x91AB;
        REL(gGaxStateOv1->buf, D_0200D854)[2] = REL(gGaxStateOv1->buf, D_0200D8D0)[2] = 0xA1A8;
    }
}
