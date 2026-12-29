typedef struct Hdr { u8 pad[4]; u16 f04; } Hdr;
typedef struct SndG {
    u32 magic; u8 *f04; u8 pad08[0x1C]; Hdr *h24; Hdr *h28; u8 pad2C[4]; s32 buf30; s32 buf34; u8 pad38[4];
    u16 t3C; u16 t3E; u8 pad40[8]; s32 f48; u8 pad4C[8]; vu32 f54; u8 pad58[5]; u8 f5D;
} SndG;
extern SndG *gGaxState;

extern u8 sGaxIrqFileStr[];
extern u8 sGaxPlayNotFinishedMsg[];
extern void gaxError(void *, void *);

/**
 * Handles the GAX audio IRQ: initializes timer/DMA registers on first tick, reports a mixing overrun,
 * and updates DMA source addresses for active channels.
 */
void GaxIrqHandler(void) {
    SndG *gax = gGaxState;
    SndG *gaxCur;
    s32 mixMode;

    if (gax->magic != 0x47415833 || gax->f54 == 0)
        return;
    if (gax->f54 == 1) {
        gax->f54 = 2;
        *(vu16 *)0x04000084 = 0x80;
        *(vu16 *)0x04000102 = 0;
        *(vu32 *)0x04000100 = (0x10000 - gax->t3C) | 0xC00000;
        if (gax->h28 != NULL) {
            *(vu16 *)0x04000106 = 0;
            *(vu32 *)0x04000104 = (0x10000 - gax->t3E) | 0xC00000;
        }
    }
    if (gGaxState->f04[0x3C] != 0 && gGaxState->f5D == 0)
        gaxError(sGaxIrqFileStr, sGaxPlayNotFinishedMsg);
    gaxCur = gGaxState;
    mixMode = gaxCur->f48;
    if (mixMode == 1 && gaxCur->f54 > 1) {
        *(vu16 *)0x040000C6 = 0x8640;
        asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
        *(vu16 *)0x040000C6 = 0x640;
        if (gaxCur->h28 != NULL) {
            *(vu16 *)0x040000D2 = 0x8640;
            asm("mov r3, r3\n\tnop\n\tnop\n\tnop");
            *(vu16 *)0x040000D2 = 0x640;
        }
        *(vu32 *)0x040000BC = gGaxState->buf30 + (gGaxState->f48 ^ mixMode) * gGaxState->h24->f04;
        *(vu16 *)0x040000C6 = 0xB660;
        if (gGaxState->h28 != NULL) {
            *(vu32 *)0x040000C8 = gGaxState->buf34 + (gGaxState->f48 ^ mixMode) * gGaxState->h28->f04;
            *(vu16 *)0x040000D2 = 0xB660;
        }
    }
    gGaxState->f5D = 0;
}
