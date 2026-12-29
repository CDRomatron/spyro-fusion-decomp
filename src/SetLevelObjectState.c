typedef struct { s32 a, b, c; } Vec3;
void sub_08007124(s32);
void setSpriteAnimationMode(void *, s32);
void playSpriteAnimation(void *, void *, s32);
void setSpriteFrame(void *, s32);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void memset(void *, s32, s32);
extern u8 D_082A1CB0[], D_082A1CC8[], D_082A1CE0[], D_082A1CF8[], D_082A1D10[];

/**
 * Applies the requested scripted object state by switching sprite animation and,
 * for some states, resetting interpolation position, then stores the new state.
 */
void SetLevelObjectState(u8 *obj, s32 state)
{
    Vec3 zeroPos;

    switch (state) {
    case 1:
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1CC8, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 2:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1CE0, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        sub_08007124((s32)obj);
        break;
    case 4:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1D10, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        break;
    case 5:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1CB0, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    case 6:
        setSpriteFrame(*(void **)(obj + 0x1C0), 0);
        playSpriteAnimation(*(void **)(obj + 0x1C0), D_082A1CF8, 0);
        setSpriteAnimationMode(*(void **)(obj + 0x1C0), 0);
        memset(&zeroPos, 0, sizeof(zeroPos));
        setObjectInterpPos(obj, &zeroPos, 0);
        break;
    }
    *(s32 *)(obj + 0x1DC) = state;
}
