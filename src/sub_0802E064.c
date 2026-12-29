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

void sub_0802E064(Obj *o) {
    Vec3 v;
    sub_0802E16C(o);
    if (getScriptState(gScriptController) != o->f1DC)
        setScriptedObjectAnimationState(o, getScriptState(gScriptController));
    {
        if (getScriptSubState(gScriptController) != o->f1E0) {
            s32 t;
            do { t = getScriptSubState(gScriptController); } while (0);
            o->f1E0 = t;
        }
    }
    switch (o->f1DC) {
    case 2:
        if (*o->anim != 0)
            setScriptState(gScriptController, 4);
        break;
    case 3:
    case 4:
        switch (getScriptSubState(gScriptController)) {
        case 2:
        case 3:
            v = D_0805F278;
            setObjectInterpPos(o, &v, IsTwo());
            break;
        case 1:
            sub_0803BCFC(&v, 0, 0xC);
            setObjectInterpPos(o, &v, IsTwo());
            break;
        }
        break;
    }
    updateLevelObject(o);
}
