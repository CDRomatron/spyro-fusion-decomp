/* identical to sub_08F73EE4 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x18]; s32 a18; u8 pad2[0x12]; u8 b2E, b2F; } ObjEE4;
void sub_08F96144(ObjEE4 *o, s32 v) {
    o->a18 = v;
    o->b2E = 0;
    o->b2F = 1;
}

typedef struct { u8 pad[0x10]; s32 a10; } ObjEF8;
s32 sub_08F73EF8(ObjEF8 *o) { return o->a10; }

typedef struct { s32 kind; } ObjEFC;
void sub_08F77644(s32);
void sub_08F73EFC(ObjEFC *o) {
    s32 i;
    if (o->kind == 1) {
        for (i = 0; i < 2; i++)
            sub_08F77644(i);
    }
}

typedef struct {
    s32 a18;
    s32 u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    void *vt;
} ObjF2C;
extern u8 D_03000EAC[];
void playMpSpriteAnimation(ObjF2C *o);
ObjF2C *sub_08F73F2C(ObjF2C *o) {
    u8 *p;
    o->vt = &D_03000EAC;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    p = (u8 *)o + 0x28;
    *p++ = 0;
    *p = 0;
    o->a18 = 0;
    playMpSpriteAnimation(o);
    return o;
}
