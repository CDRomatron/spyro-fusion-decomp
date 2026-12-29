typedef struct { u8 pad0[0x15]; u8 count; } AnimDB;
typedef struct { s32 f0, f4; AnimDB *anim; s32 frame; } SprDB;
typedef struct {
    u8 pad0[0x1C0];
    SprDB *spr;
    u8 pad1C4[0x18];
    s32 state;
} ObjDB;
typedef struct { s32 x, y, z; } Vec3DB;

extern u8 gScriptController[];
extern u8 D_082A1C98[];
extern const Vec3DB D_0805F260;
s32 calcScriptFrameIndex(void *, s32);
s32 getScriptSubState(void *);
s32 getScriptState(void *);
void setSpriteAnimationMode(SprDB *, s32);
void playSpriteAnimation(SprDB *, void *, s32);
void setSpriteFrame(SprDB *, s32);
void updateLevelObject(ObjDB *);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void *memset(void *, s32, u32);

static inline void SyncFrame(SprDB *s) {
    setSpriteFrame(s, calcScriptFrameIndex(gScriptController, s->anim->count));
}

/**
 * Updates a level object whose animation and movement are driven by the global script controller. On
 * script state changes it starts or repositions the sprite, and in active states it applies scripted
 * movement offsets and syncs the animation frame before running the normal object update.
 */
void updateScriptedLevelObject(ObjDB *obj) {
    Vec3DB offset;
    if (getScriptState(gScriptController) != obj->state) {
        s32 state = getScriptState(gScriptController);
        switch (state) {
        case 1:
            playSpriteAnimation(obj->spr, D_082A1C98, 0);
            SyncFrame(obj->spr);
            setSpriteAnimationMode(obj->spr, 2);
            break;
        case 5:
        case 6:
            memset(&offset, 0, sizeof(offset));
            setObjectInterpPos(obj, &offset, 0);
            break;
        }
        obj->state = state;
    }
    switch (obj->state) {
    case 4:
        switch (getScriptSubState(gScriptController)) {
        case 2:
        case 3:
            offset = D_0805F260;
            setObjectInterpPos(obj, &offset, getScriptSubState(gScriptController) == 2);
            break;
        case 1:
            memset(&offset, 0, sizeof(offset));
            setObjectInterpPos(obj, &offset, getScriptSubState(gScriptController) == 2);
            break;
        }
        SyncFrame(obj->spr);
        break;
    case 3:
        SyncFrame(obj->spr);
        break;
    }
    updateLevelObject(obj);
}
