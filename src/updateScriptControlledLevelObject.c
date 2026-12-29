typedef struct { s32 f0, f4, f8, frame; } SprB5;
typedef struct {
    u8 pad0[0x1C0];
    SprB5 *spr;
    u8 pad1C4[0x18];
    s32 state;
    u8 pad1E0[4];
    s32 timer;
} ObjB5;

extern u8 gScriptController[];
s32 divide(s32, s32);
s32 getScriptState(void *);
s32 getScriptTotal(void *);
s32 getScriptProgress(void *);
void sub_0800B6F0(ObjB5 *);
void setSpriteAnimationMode(SprB5 *, s32);
void sub_0802B09C(SprB5 *, s32);
void setSpriteFrame(SprB5 *, s32, s32);
void updateLevelObject(ObjB5 *);

/**
 * Updates a script-controlled level object. Syncs sprite animation mode to the global script state,
 * adjusts a sprite parameter from script progress for active states, and triggers a frame-based effect
 * when the timer expires before updating the level object.
 */
void updateScriptControlledLevelObject(ObjB5 *obj) {
    if (getScriptState(gScriptController) != obj->state) {
        s32 state = getScriptState(gScriptController);
        switch (state) {
        case 1:
            setSpriteAnimationMode(obj->spr, 2);
            break;
        case 6:
            setSpriteAnimationMode(obj->spr, 2);
            break;
        case 4:
            setSpriteAnimationMode(obj->spr, 0);
            break;
        case 3:
            setSpriteAnimationMode(obj->spr, 2);
            break;
        case 5:
            setSpriteAnimationMode(obj->spr, 2);
            break;
        }
        obj->state = state;
    }
    switch (obj->state) {
    case 3:
        sub_0802B09C(obj->spr, 100);
        break;
    case 4: {
        s32 progress = getScriptProgress(gScriptController);
        s32 percent = divide(progress, getScriptTotal(gScriptController)) * 100;
        sub_0802B09C(obj->spr, percent + 50);
        break;
    }
    case 5:
        break;
    }
    if (obj->timer > 0) {
        obj->timer--;
    } else {
        SprB5 **sprPtr = &obj->spr;
        s32 frame = (*sprPtr)->frame;
        if (frame == 0xF || frame == 0x1E || frame == 0x26) {
            setSpriteFrame(*sprPtr, (*sprPtr)->frame + 1, frame);
            sub_0800B6F0(obj);
        }
    }
    updateLevelObject(obj);
}
