typedef struct { s32 a, b, c; } Vec3;
#define gUnk_02006924 ((void *)0x02006924)
#define gUnk_0805F254 (*(const Vec3 *)0x0805F254)
#define gUnk_082A1C38 ((void *)0x082A1C38)
s32 getScriptSubState(void *);
s32 getScriptState(void *);
void playSpriteAnimation(u8 *, void *, s32);
void setScriptedObjectState(void *, s32);
void updateLevelObject(void *);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void *memset(void *, int, unsigned long);

typedef struct {
    u8 pad[0x1C0];
    u8 *p1C0;
    u8 pad2[0x1DC - 0x1C4];
    s32 state;
    s32 sub;
} Obj;

static inline void SetSub(Obj *o, s32 s) { o->sub = s; }

void sub_0802D9CC(Obj *obj) {
    Vec3 v;
    void *g = gUnk_02006924;

    if (getScriptState(g) != obj->state)
        setScriptedObjectState(obj, getScriptState(g));
    if (getScriptSubState(g) != obj->sub)
        SetSub(obj, getScriptSubState(g));
    switch (obj->state) {
    case 4:
        switch (getScriptSubState(g)) {
        case 2:
        case 3:
            v = gUnk_0805F254;
            setObjectInterpPos(obj, &v, getScriptSubState(g) == 2);
            break;
        case 1:
            memset(&v, 0, 12);
            setObjectInterpPos(obj, &v, getScriptSubState(g) == 2);
            break;
        }
        break;
    case 5:
        if (*obj->p1C0 != 0)
            playSpriteAnimation(obj->p1C0, gUnk_082A1C38, 0);
        break;
    }
end:
    updateLevelObject(obj);
}
