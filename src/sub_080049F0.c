typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    u8 pad0[0x38];
    s16 delta;
    s16 index;
    void (*fn)(void *self, s32 arg);
} AnimVt;
typedef struct { u8 pad0[0x30]; AnimVt *vt; } Anim;
typedef struct {
    void *vt;
    u8 pad4[0x158];
    u8 f15C_0:1;
    u8 f15C_1:1;
    u8 f15C_2:1;
    u8 f15C_3:5;
    u8 pad15D[0x63];
    Anim *anim;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 index;
    u8 done;
    u8 single;
} Obj;
void *initSpriteLevelObject(void *o, void *data, void *pos, u8 flipX, Byte1 flipY);
void setSpriteAnimationMode(Anim *a, s32 b);
void sub_08004AB8(Obj *o, u8 arg);
void *getGameProgress(void);
s32 getCurrentWorld(void *a);
s32 getCurrentLevelIndex(void *a);
extern u8 D_02001A00[];
extern s32 D_0803C9CC[];
extern s32 D_0803CA0C[];

#define SetAnim(obj, id) do { \
    Anim *a = (obj); \
    AnimVt *vt = a->vt; \
    vt->fn((u8 *)a + vt->delta, (id)); \
} while (0)

void *sub_080049F0(Obj *o, void *data, void *pos, s32 index, Byte1 a4, Byte1 a5) {
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    initSpriteLevelObject(o, data, pos, b4, (Byte1){b5});
    o->vt = D_02001A00;
    o->f1DC = 0;
    o->index = index;
    o->done = 0;
    o->single = 0;
    o->f15C_1 = 0;
    o->f15C_2 = 0;
    setSpriteAnimationMode(o->anim, 2);
    sub_08004AB8(o, 0);
    if (getCurrentWorld(getGameProgress()) == 0) {
        if (getCurrentLevelIndex(getGameProgress()) == 14)
            SetAnim(o->anim, D_0803CA0C[index]);
        else
            SetAnim(o->anim, D_0803C9CC[index]);
    }
    return o;
}
