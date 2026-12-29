typedef struct { s32 a, b, c; } Vec3;
s32 getScriptSubState(void *);
s32 getScriptState(void *);
void playSound(s32, void *, s32);
s32 getSoundPlayer(void);
void SetLevelObjectState(void *, s32);
void updateLevelObject(void *);
extern void setObjectInterpPos(u8 *, s32 *, u8);
void *memset(void *, int, unsigned long);

typedef struct {
    u8 pad[0x1DC];
    s32 state;
    s32 sub;
} Obj;

extern u8 gUnknown_02006C04[];
static inline void SetSub(Obj *o, s32 s) { o->sub = s; }

void sub_0802DE28(Obj *obj) {
    Vec3 v;
    void *g = (void *)0x02006924;

    if (getScriptState(g) != obj->state)
        SetLevelObjectState(obj, getScriptState(g));
    if (getScriptSubState(g) != obj->sub)
        SetSub(obj, getScriptSubState(g));
    if (obj->state == 4) {
        switch (getScriptSubState(g)) {
        case 2:
        case 3:
            v = *(const Vec3 *)0x0805F26C;
            setObjectInterpPos(obj, &v, getScriptSubState(g) == 2);
            break;
        case 1:
            memset(&v, 0, 12);
            setObjectInterpPos(obj, &v, getScriptSubState(g) == 2);
            break;
        }
        if (gUnknown_02006C04[0xC] & 1) {
            playSound(getSoundPlayer(), (void *)0x080E8A08, 0x100);
            playSound(getSoundPlayer(), (void *)0x080E89F0, 0x100);
        }
    }
    updateLevelObject(obj);
}
