typedef struct { s32 x, y; } V2;
typedef struct {
    void *vt;
    s8 m4;
    u8 pad5[3];
    s32 m8, mC, m10;
    V2 m14;
    V2 m1C;
    u8 pad24[8];
    s32 m2C, m30, m34, m38, m3C, m40;
} Obj;
void *allocateObject(s32);
void sub_08025128(Obj *, s32);
void initCameraLayers(Obj *, s32);
#define gObj (*(Obj **)0x02006F84)
#define gZeroV2 (*(V2 *)0x0805E55C)

void sub_08025314(s32 arg) {
    Obj **pg = &gObj;
    Obj *o = allocateObject(0x44);
#undef gObj
#define gObj (*pg)
    o->vt = (void *)0x02004B18;
    o->m8 = 0x100;
    o->mC = 0x100;
    o->m4 = 0;
    o->m3C = 0;
    o->m40 = 0;
    o->m38 = 0;
    o->m34 = 0;
    o->m30 = 0;
    o->m2C = 0;
    o->m1C = gZeroV2;
    o->m14 = o->m1C;
    o->m10 = 0x200;
    gObj = o;
    sub_08025128(o, 1);
    initCameraLayers(gObj, arg);
}
