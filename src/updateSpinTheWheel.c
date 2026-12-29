typedef struct { u8 bytes[12]; } SpinWheelInput;
typedef struct { s32 unk0; SpinWheelInput input; } SpinWheelInputMgr;
extern SpinWheelInputMgr gInput;
extern u8 sMsgGameOver[];

typedef struct { u8 pad[0x15]; u8 frameCount; } SpinWheelAnimData;
typedef struct { u8 pad[8]; SpinWheelAnimData *anim; s32 frame; } SpinWheelAnimState;
typedef struct { u8 pad[0x20]; SpinWheelAnimState *animState; } SpinWheelSprite;
typedef struct { u8 pad[0x1C]; s32 rotation; } SpinWheelRotor;

typedef struct {
    u8 pad[0x48];
    SpinWheelRotor *rotor;
    u8 pad4C[0x8];
    SpinWheelSprite *wheelSprite;
    u8 pad58[0x1C];
    s32 spinSpeed;
    s32 spinAngle;
    u8 pad7C[8];
    s32 state;
} SpinTheWheel;

void sub_0800C484(void *);
void setCurrentLevelIndex(void *, s32);
s32 getCurrentLevelIndex(void *);
void *getGameProgress(void);
void sendGameMessage(void *);
void setSpinTheWheelState(SpinTheWheel *, s32);
s32 getSpinTheWheelOutcome(SpinTheWheel *, s32);
void setSpriteAnimationMode(SpinWheelAnimState *, s32);

/**
 * Updates the Spin the Wheel minigame each frame.
 * Idles the wheel animation until A is pressed, spins the wheel down to a stop,
 * resolves the landed prize, then waits for confirmation before exiting.
 */
void updateSpinTheWheel(SpinTheWheel *wheel) {
    SpinWheelInput input = gInput.input;
    SpinWheelAnimState *animState;
    s32 frame;

    switch (wheel->state) {
    case 0:
    case 1:
        animState = wheel->wheelSprite->animState;
        frame = animState->frame;
        if (frame == animState->anim->frameCount - 1)
            setSpriteAnimationMode(animState, 1);
        {
        SpinWheelAnimState *wheelAnim = wheel->wheelSprite->animState;
        if (wheelAnim->frame == 0)
            setSpriteAnimationMode(wheelAnim, 0);
        }
        if (gInput.input.bytes[8] & 1)
            setSpinTheWheelState(wheel, 2);
        break;
    case 2:
        if (wheel->spinSpeed > 0) {
            wheel->spinAngle = (wheel->spinAngle + wheel->spinSpeed) % 0x10000;
            wheel->rotor->rotation = wheel->spinAngle;
            wheel->spinSpeed -= 3;
        } else {
            setSpinTheWheelState(wheel, getSpinTheWheelOutcome(wheel, wheel->spinAngle));
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6: {
        SpinWheelInput confirmInput = gInput.input;
        if (confirmInput.bytes[0] & 9) {
            void *progress = getGameProgress();
            setCurrentLevelIndex(progress, getCurrentLevelIndex(getGameProgress()) - 1);
            sendGameMessage(sMsgGameOver);
            setSpinTheWheelState(wheel, 7);
        }
        break;
    }
    case 7:
        break;
    }
    sub_0800C484(wheel);
}
