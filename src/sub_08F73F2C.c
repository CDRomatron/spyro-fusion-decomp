typedef struct {
    u8 pad[0x18];
    s32 a18;
    s32 u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    void *vt;
} ObjF2C;
extern u8 D_03000EAC[];
void playMpSpriteAnimation(ObjF2C *o, s32 a);
ObjF2C *sub_08F73F2C(ObjF2C *o, s32 a) {
    o->vt = &D_03000EAC;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->a18 = 0;
    playMpSpriteAnimation(o, a);
    return o;
}
