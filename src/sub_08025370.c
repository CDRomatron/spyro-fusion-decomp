typedef struct { s32 x, y; } V2;
void *allocateObject(s32);
void initCameraLayers(void *, s32);
extern u8 D_02004B18[];
extern void *D_02006F84;
extern V2 D_0805E55C;

typedef struct {
    void *vt;
    u8 b4;
    s32 m8;
    s32 mC;
    s32 m10;
    V2 a;
    V2 b;
    s32 m24;
    s32 m28;
    s32 m2C, m30, m34, m38, m3C, m40;
} Obj44;

static inline void Obj44_Init(Obj44 *o) {
    o->vt = D_02004B18;
    o->m8 = 0x100;
    o->mC = 0x100;
    o->b4 = 0;
    o->m3C = 0;
    o->m40 = 0;
    o->m38 = 0;
    o->m34 = 0;
    o->m30 = 0;
    o->m2C = 0;
    o->a = o->b = D_0805E55C;
    o->m10 = 0x200;
}

void sub_08025370(s32 arg) {
    void **p = &D_02006F84;
    Obj44 *o = allocateObject(0x44);
    Obj44_Init(o);
    *p = o;
    initCameraLayers(o, arg);
}
