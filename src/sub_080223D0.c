extern u8 gScriptController[];
extern u8 D_082A1FC8[];
s32 getScriptState(u8 *);
s32 calcScriptFrameIndex(u8 *, s32);
void sub_0802249C(void *, s32);
void sub_080224C4(void *);
void playSpriteAnimation(void *, void *);
void setSpriteAnimationMode(void *, s32);
void setSpriteFrame(void *, s32);
void updateLevelObject(void *);

typedef struct {
    u8 pad0[0x17C];
    s32 y;          /* 17C */
    u8 pad180[0x40];
    void *spr;      /* 1C0 */
    u8 pad1C4[0x18];
    s32 state;      /* 1DC */
    u8 done;        /* 1E0 */
    u8 trig;        /* 1E1 */
} Obj;

static inline void SetY(Obj *o, s32 y) { o->y = y; }

void sub_080223D0(Obj *o) {
    if (getScriptState(gScriptController) != o->state)
        sub_0802249C(o, getScriptState(gScriptController));
    switch (o->state) {
    case 4:
        sub_080224C4(o);
        SetY(o, 0x5000 - calcScriptFrameIndex(gScriptController, 0x1E) * 0x300);
        break;
    case 6:
        sub_080224C4(o);
        if ((o->y >> 8) > 0x4F && !o->done)
            o->trig = TRUE;
        if (o->trig) {
            o->done = TRUE;
            o->trig = FALSE;
            playSpriteAnimation(o->spr, D_082A1FC8);
            setSpriteAnimationMode(o->spr, 0);
            setSpriteFrame(o->spr, 1);
        }
        break;
    }
    updateLevelObject(o);
}
