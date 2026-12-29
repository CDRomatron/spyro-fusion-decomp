typedef struct {
    void *vt;
    u8 pad[0x50];
    u8 f0:1;
    u8 f1:7;
    u8 pad2[3];
    s32 a58, a5C, a60;
} Obj96;
void sub_08F96C98(void *, s32, s32);
extern u8 D_03000D7C[];
Obj96 *mpInitBoundedObject(Obj96 *o, s32 a1, s32 a2, s32 a3, s32 a4) {
    sub_08F96C98(o, a1, a4);
    o->vt = D_03000D7C;
    o->a58 = a2;
    o->a5C = 0;
    o->a60 = a3;
    o->f0 = 0;
    return o;
}
