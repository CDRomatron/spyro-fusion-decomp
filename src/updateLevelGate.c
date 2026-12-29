extern s32 gFrameCounter;
extern u8 gSoundGateLightOn[];
extern u8 gLevelGateOpenAnim[];
extern u8 gGateLight0UnlitAnim[];
extern u8 gGateLight1UnlitAnim[];
extern u8 gGateLight2UnlitAnim[];
extern u8 gGateLight3UnlitAnim[];
extern u8 gGateLight4UnlitAnim[];
extern u8 gGateLight0LitAnim[];
extern u8 gGateLight1LitAnim[];
extern u8 gGateLight2LitAnim[];
extern u8 gGateLight3LitAnim[];
extern u8 gGateLight4LitAnim[];
extern s32 getSoundPlayer(void);
extern void playSound(s32 player, void *sound, s32 volume);
extern void playSpriteAnimation(s32 sprite, void *animation, s32 unk);
extern void updateGateBase(void *gate);

inline static void updateLight(LevelGate *gate, s32 lightOffset)
{
    LevelGateLight *light = *(LevelGateLight **)((u8 *)gate + lightOffset);
    LevelObjectVtable *vtable = light->vtable;

    vtable->update.call((u8 *)light + vtable->update.thisOffset);
}

/**
 * Updates a level gate and its five lights every frame. While blinkTimer runs, it drops by one every
 * 8 frames and the newly earned light flashes between lit and unlit. When it reaches 0 the light stays
 * lit, a sound plays, and the gate's opening animation starts if the gate is open.
 */
void updateLevelGate(LevelGate *gate)
{
    LevelGate *sameGate;
    s32 *blinkTimer;
    s32 timeLeft;

    updateLight(gate, 0x1FC);
    updateLight(gate, 0x200);
    updateLight(gate, 0x204);
    updateLight(gate, 0x208);
    updateLight(gate, 0x20C);

    blinkTimer = &gate->blinkTimer;
    if (*blinkTimer > 0)
    {
        if ((gFrameCounter & 7) == 0)
        {
            *blinkTimer = *blinkTimer - 1;
        }
        timeLeft = *blinkTimer;
        sameGate = gate;
        if (timeLeft == 0)
        {
            u8 *animation;
            s32 sprite;
            s32 lightIndex;

            playSound(getSoundPlayer(), gSoundGateLightOn, SOUND_VOLUME_FULL);
            lightIndex = gate->blinkingLight;
            sprite = gate->lights[lightIndex]->sprite;
            animation = NULL;
            switch (lightIndex)
            {
                case 0:
                    animation = gGateLight0LitAnim;
                    break;
                case 1:
                    animation = gGateLight1LitAnim;
                    break;
                case 2:
                    animation = gGateLight2LitAnim;
                    break;
                case 3:
                    animation = gGateLight3LitAnim;
                    break;
                case 4:
                    animation = gGateLight4LitAnim;
                    break;
            }
            playSpriteAnimation(sprite, animation, 0);
            if (gate->isOpen)
            {
                playSpriteAnimation(gate->sprite, gLevelGateOpenAnim, 0);
            }
        }
        else
        {
            s32 lightIndex;
            s32 sprite;
            s32 lit;
            u8 *animation;

            lightIndex = sameGate->blinkingLight;
            sprite = gate->lights[lightIndex]->sprite;
            lit = FALSE;
            if ((timeLeft & 1) == 0)
            {
                lit = TRUE;
            }
            animation = NULL;
            switch (lightIndex)
            {
                case 0:
                    animation = lit ? gGateLight0LitAnim : gGateLight0UnlitAnim;
                    break;
                case 1:
                    animation = lit ? gGateLight1LitAnim : gGateLight1UnlitAnim;
                    break;
                case 2:
                    animation = lit ? gGateLight2LitAnim : gGateLight2UnlitAnim;
                    break;
                case 3:
                    animation = lit ? gGateLight3LitAnim : gGateLight3UnlitAnim;
                    break;
                case 4:
                    animation = lit ? gGateLight4LitAnim : gGateLight4UnlitAnim;
                    break;
            }
            playSpriteAnimation(sprite, animation, 0);
        }
    }
    updateGateBase(gate);
    ((LevelObject *)gate)->flag4 = 0;
}
