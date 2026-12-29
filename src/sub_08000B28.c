struct S6888 { s32 x0; s32 arr[33]; s32 x88; u8 x8C; };
extern struct S6888 *gLayerBlendEffect;
void applyLayerBlendPulse(void);
void addVBlankCallback(void (*)(void));
void removeVBlankCallback(void (*)(void));
void waitForVBlank(void);

void sub_08000B28(void) {
    if (gLayerBlendEffect != NULL && gLayerBlendEffect->x8C != 0)
        addVBlankCallback(applyLayerBlendPulse);
}

void sub_08000B4C(void) {
    if (gLayerBlendEffect != NULL && gLayerBlendEffect->x8C != 0) {
        removeVBlankCallback(applyLayerBlendPulse);
        waitForVBlank();
    }
}
