typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0x1C0];
    u8 *anim;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 f1E0;
} Obj;
extern u8 gScriptController[];
extern const Vec3 D_0805F278;
s32 getScriptSubState(void *);
s32 getScriptState(void *);
void setScriptState(void *, s32);
void setScriptedObjectAnimationState(void *, s32);
void sub_0802E16C();
void updateLevelObject(void *);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void *sub_0803BCFC(void *, s32, u32);

static inline s32 IsTwo(void) {
    s32 n = getScriptSubState(gScriptController);
    s32 r = 0;
    if (n == 2)
        r = 1;
    return r;
}

/**
 * Updates a script-controlled level object: syncs its scripted animation/state from the global
 * script controller, applies scripted movement for active states, then updates the level object.
 */
void updateScriptControlledObject(Obj *obj) {
    Vec3 pos;
    sub_0802E16C(obj);
    if (getScriptState(gScriptController) != obj->f1DC)
        setScriptedObjectAnimationState(obj, getScriptState(gScriptController));
    {
        if (getScriptSubState(gScriptController) != obj->f1E0) {
            s32 subState;
            do { subState = getScriptSubState(gScriptController); } while (0);
            obj->f1E0 = subState;
        }
    }
    switch (obj->f1DC) {
    case 2:
        if (*obj->anim != 0)
            setScriptState(gScriptController, 4);
        break;
    case 3:
    case 4:
        switch (getScriptSubState(gScriptController)) {
        case 2:
        case 3:
            pos = D_0805F278;
            setObjectInterpPos(obj, &pos, IsTwo());
            break;
        case 1:
            sub_0803BCFC(&pos, 0, 0xC);
            setObjectInterpPos(obj, &pos, IsTwo());
            break;
        }
        break;
    }
    updateLevelObject(obj);
}
