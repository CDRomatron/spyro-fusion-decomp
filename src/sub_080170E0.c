typedef struct { s16 adj; s16 pad; s32 fn; } VEntry;
typedef struct { u8 pad[8]; u8 *x8; s32 xC; } Anim;
typedef struct { u8 *vt; } VObj;
typedef struct Obj {
    u8 pad[0x1C0];
    Anim *x1C0;
    u8 pad1C4[0x1DC - 0x1C4];
    s32 x1DC;
    VObj *x1E0;
} Obj;
void setSpriteFrame(Anim *, s32);
void playSpriteAnimation(Anim *, void *, s32);
void setSpriteAnimationMode(Anim *, s32);
void updateLevelObject(Obj *);
void sub_08000278(void *, s32);
extern s32 calcScriptFrameIndex(void *, s32);
s32 getScriptState(void *);
void sub_0801719C(Obj *);
extern u8 gInput[];
extern u8 gScriptController[];
extern u8 D_082A1F38[];

static inline s32 GetMode(Obj *o) { return o->x1DC; }
static inline VObj *Child(Obj *o) { return o->x1E0; }

static inline void VCall(VObj *o, s32 off) {
    VEntry *e = (VEntry *)(o->vt + off);
    sub_08000278((u8 *)o + e->adj, e->fn);
}

void sub_080170E0(Obj *o) {
    s32 m;
    Anim *a;

    if (getScriptState(gScriptController) != GetMode(o)) {
        m = getScriptState(gScriptController);
        if (m == 1) {
            Anim **slot = &o->x1C0;
            setSpriteFrame(*slot, 0);
            playSpriteAnimation(*slot, D_082A1F38, 0);
            setSpriteAnimationMode(*slot, 2);
        }
        o->x1DC = m;
    }
    switch (o->x1DC) {
    case 3:
    case 4: {
        Anim **s = &o->x1C0;
        s32 f = (*s)->xC;
        Anim **s2 = s;
        if (f > 0x22) {
            VCall(Child(o), 0x10);
            if (gInput[0xC] & 2)
                sub_0801719C(o);
        }
        a = *s2;
        setSpriteFrame(a, calcScriptFrameIndex(gScriptController, a->x8[0x15]));
        break;
    }
    }
    updateLevelObject(o);
}
