typedef struct { s32 a, b, c; } Vec3;
void setSpriteAnimationMode(void *anim, s32 mode);
void playSpriteAnimation(void *anim, void *data, s32 a2);
void setSpriteFrame(void *anim, s32 frame);
extern void setObjectInterpPos(u8 *obj, s32 *pos, u8 a2);
void memset(void *dst, s32 value, s32 size);
extern u8 D_082A1C20[];
extern u8 D_082A1C50[];
extern u8 D_082A1C68[];
extern u8 D_082A1C80[];
extern u8 D_082A1D70[];

/**
 * Sets the scripted object's visual state: selects the matching sprite animation
 * and resets interpolation position for states that need it, then stores the new state.
 */
void setScriptedObjectState(u8 *obj, s32 state)
{
    Vec3 zeroPos;

    switch (state) {
    case 1:
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1C20, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 2:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1C50, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 4:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1C68, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 6:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1C80, 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    case 5:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D70, 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    }
    *(s32 *)(obj + 0x1DC) = state;
}
