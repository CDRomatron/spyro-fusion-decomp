typedef struct MpGaxDmaTrack {
    u8 pad[4];
    u16 step;
} MpGaxDmaTrack;

typedef struct MpGaxDmaState {
    u32 magic;
    u8 pad04[0x20];
    MpGaxDmaTrack *trackA;
    MpGaxDmaTrack *trackB;
    u8 pad2C[4];
    s32 bufA;
    s32 bufB;
    u8 pad38[4];
    u16 timerA;
    u16 timerB;
    u8 pad40[8];
    s32 mixIndex;
    u8 pad4C[8];
    vu32 dmaPhase;
    u8 pad58[5];
    u8 frameReady;
} MpGaxDmaState;

extern MpGaxDmaState *gMpGaxState;

/**
 * Updates the multiplayer GAX DMA audio output. On first activation it programs
 * the GBA sound/timer/DMA registers for the two mix tracks, then on each ready
 * frame flips the DMA source buffers to the next mixed block and clears the
 * frame-ready flag.
 */
void updateMpGaxDma(void) {
    MpGaxDmaState *state = gMpGaxState;
    MpGaxDmaState *cur;
    s32 prevMixIndex;

    if (state->magic != 0x47415833 || state->dmaPhase == 0)
        return;
    if (state->dmaPhase == 1) {
        state->dmaPhase = 2;
        *(vu16 *)0x04000084 = 0x80;
        *(vu16 *)0x04000102 = 0;
        *(vu32 *)0x04000100 = (0x10000 - state->timerA) | 0xC00000;
        if (state->trackB != NULL) {
            *(vu16 *)0x04000106 = 0;
            *(vu32 *)0x04000104 = (0x10000 - state->timerB) | 0xC00000;
        }
    }
    cur = gMpGaxState;
    prevMixIndex = cur->mixIndex;
    if (prevMixIndex == 1 && cur->dmaPhase > 1) {
        *(vu16 *)0x040000C6 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000C6 = 0x640;
        if (cur->trackB != NULL) {
            *(vu16 *)0x040000D2 = 0x8640;
            asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
            *(vu16 *)0x040000D2 = 0x640;
        }
        *(vu32 *)0x040000BC = gMpGaxState->bufA + (gMpGaxState->mixIndex ^ prevMixIndex) * gMpGaxState->trackA->step;
        *(vu16 *)0x040000C6 = 0xB660;
        if (gMpGaxState->trackB != NULL) {
            *(vu32 *)0x040000C8 = gMpGaxState->bufB + (gMpGaxState->mixIndex ^ prevMixIndex) * gMpGaxState->trackB->step;
            *(vu16 *)0x040000D2 = 0xB660;
        }
    }
    gMpGaxState->frameReady = 0;
}
