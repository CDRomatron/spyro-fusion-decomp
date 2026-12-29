typedef struct { s32 state; } ObjEFC;
static inline s32 IsOne(ObjEFC *o) {
    s32 r = 0;
    if (o->state == 1) r = 1;
    return r;
}
void sub_08F77644(s32);
void sub_08F73EFC(ObjEFC *o) {
    s32 i;
    if (IsOne(o)) {
        for (i = 0; i < 2; i++)
            sub_08F77644(i);
    }
}

typedef struct {
    u8 pad[0x18];
    s32 a18;
    s32 u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    void *vt;
} ObjF2C;
extern u8 D_03000EAC[];
void playMpSpriteAnimation(ObjF2C *o);
ObjF2C *sub_08F73F2C(ObjF2C *o, s32 dummy) {
    u8 *p;
    o->vt = &D_03000EAC;
    o->u1C = dummy;
    o->u20 = dummy;
    o->u24 = dummy;
    p = (u8 *)o + 0x28;
    *p++ = dummy;
    *p = dummy;
    o->a18 = dummy;
    playMpSpriteAnimation(o);
    return o;
}
