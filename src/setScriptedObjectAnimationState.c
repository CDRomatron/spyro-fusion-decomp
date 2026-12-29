typedef struct { s32 a, b, c; } Vec3;
void setSpriteAnimationMode(void *anim, s32 mode);
void playSpriteAnimation(void *anim, void *data, s32 a2);
void setSpriteFrame(void *anim, s32 frame);
extern void setObjectInterpPos(u8 *obj, s32 *pos, u8 a2);
void memset(void *dst, s32 value, s32 size);
extern u8 D_082A1D88[];
extern u8 D_082A1D40[];
extern u8 D_082A1D58[];
extern u8 D_082A1D28[];

/**
 * Sets this scripted object's visual/animation state: selects the matching sprite
 * animation and resets interpolation position for states that need it, then stores
 * the new state.
 */
void setScriptedObjectAnimationState(u8 *obj, s32 state)
{
    Vec3 zeroPos;

    switch (state) {
    case 1:
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D88, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 2:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D40, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 4:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D58, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 6:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D28, 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    case 5:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D88, 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    }
    *(s32 *)(obj + 0x1DC) = state;
}
