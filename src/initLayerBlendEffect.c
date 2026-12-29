extern LayerBlendEffect *gLayerBlendEffect;
s32 multiplyFixed30(s32 a, s32 b);
s32 sinFixed30(s32 angle);
BlendRegisters *getBlendRegisters(void);
void applyBlendRegisters(void);
void addVBlankCallback(void (*callback)(void));
void applyLayerBlendPulse(void);

/**
 * Constructor of the object that blends one background layer of a level with everything behind it.
 * Sets up the blend registers from the level data. If both weights are 0, the layer pulses instead:
 * a sine table is built and a VBlank callback applies it. Returns the object.
 */
LayerBlendEffect *initLayerBlendEffect(LayerBlendEffect *effect, LayerBlendSetup *setup)
{
    s32 i;

    effect->vtable = 0x02000FD8;
    gLayerBlendEffect = effect;
    if (setup->firstWeight == 0 && setup->secondWeight == 0) {
        effect->pulsing = TRUE;
        getBlendRegisters()->firstWeight = 8;
        getBlendRegisters()->secondWeight = 8;
    } else {
        effect->pulsing = FALSE;
        getBlendRegisters()->firstWeight = (u8)setup->firstWeight;
        getBlendRegisters()->secondWeight = (u8)setup->secondWeight;
    }
    getBlendRegisters()->mode = (u8)setup->mode;
    getBlendRegisters()->secondBg0 = 1;
    getBlendRegisters()->secondBg1 = 1;
    getBlendRegisters()->secondBg2 = 1;
    getBlendRegisters()->secondBg3 = 1;
    getBlendRegisters()->secondObj = 1;
    getBlendRegisters()->secondBackdrop = 1;
    getBlendRegisters()->firstBg0 = 0;
    getBlendRegisters()->firstBg1 = 0;
    getBlendRegisters()->firstBg2 = 0;
    getBlendRegisters()->firstBg3 = 0;
    getBlendRegisters()->firstObj = 0;
    getBlendRegisters()->firstBackdrop = 0;
    switch (setup->layer) {
    case 0: getBlendRegisters()->firstBg0 = 1; break;
    case 1: getBlendRegisters()->firstBg1 = 1; break;
    case 2: getBlendRegisters()->firstBg2 = 1; break;
    case 3: getBlendRegisters()->firstBg3 = 1; break;
    }
    applyBlendRegisters();
    if (effect->pulsing) {
        for (i = 0; i < BLEND_PULSE_STEPS; i++)
            effect->pulse[i] = multiplyFixed30(BLEND_PULSE_AMPLITUDE,
                                               sinFixed30(i * (ANGLE_FULL_TURN / BLEND_PULSE_STEPS)));
        addVBlankCallback(applyLayerBlendPulse);
        effect->timer = 0;
    }
    return effect;
}
