typedef struct {
    u8 pad[0x18];
    s32 a18;
    s32 u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    s32 f2C;
    void *vt;
} ObjB1F0;
extern u8 D_020050B8[];
void playSpriteAnimation(void *, s32);
ObjB1F0 *sub_0802B1F0(ObjB1F0 *o, s32 a) {
    o->vt = &D_020050B8;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->f2C = 100;
    o->a18 = 0;
    playSpriteAnimation(o, a);
    return o;
}
