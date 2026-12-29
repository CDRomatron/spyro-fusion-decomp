extern s32 calcScriptFrameIndex(void *, s32);
s32 getScriptState(void *);
void setScriptState(void *, s32);
void setScriptProgress(void *, s32);
s32 getScriptTotal(void *);
s32 getScriptProgress(void *);
void applyScriptedObjectState(void *, s32);
void setSpriteAnimationMode(void *, s32);
void playSpriteAnimation(void *, void *, s32);
void setSpriteFrame(void *, s32);
void updateLevelObject(void *);

/**
 * Updates a scripted level object from the global script controller state:
 * clamps progress at the end, applies state changes, advances the object's
 * animation for the current script state, then runs the normal level-object update.
 */
void updateScriptStateLevelObject(u8 *obj) {
    s32 progress;
    s32 state;
    s32 frame;
    u8 *sprite;
    u8 *child;
    void *script;

    progress = getScriptProgress((void *)0x02006924);
    if (progress >= getScriptTotal((void *)0x02006924)) {
        setScriptProgress((void *)0x02006924, getScriptTotal((void *)0x02006924) - 1);
        setScriptState((void *)0x02006924, 5);
    } else if (getScriptState((void *)0x02006924) != *(s32 *)(obj + 0x1DC)) {
        state = getScriptState((void *)0x02006924);
        applyScriptedObjectState(obj, state);
    }

    switch (*(s32 *)(obj + 0x1DC)) {
    case 4:
        script = (void *)0x02006924;
        child = *(u8 **)(obj + 0x1C0);
        child = *(u8 **)(child + 8);
        frame = calcScriptFrameIndex(script, *(u8 *)(child + 0x15));
        setSpriteFrame(*(u8 **)(obj + 0x1C0), frame);
        break;
    case 5:
        sprite = *(u8 **)(obj + 0x1C0);
        if (*sprite != 0) {
            playSpriteAnimation(sprite, (void *)0x082A1BF0, 0);
            setSpriteFrame(*(u8 **)(obj + 0x1C0), 0x12);
        }
        break;
    case 6:
        sprite = *(u8 **)(obj + 0x1C0);
        if (*sprite != 0) {
            playSpriteAnimation(sprite, (void *)0x082A1BD8, 0);
            setSpriteAnimationMode(*(u8 **)(obj + 0x1C0), 0);
        }
        break;
    }

    updateLevelObject(obj);
}
