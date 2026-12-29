/* sub_08F95D7C */
s32 sub_08F95DA0(void);
void sub_08F95E00(s32, s32);
void sub_08F95D7C(void) {
    s32 t = sub_08F95DA0();
    if (t != 0) sub_08F95E00(t, 3);
}

/* sub_08F9617C */
s32 sub_08F9617C(void *arg0) {
    return *(s32 *)((u8 *)arg0 + 4);
}

/* sub_08F9618C */
typedef struct {
    u8 pad[0x18];
    s32 a18;
    s32 u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    void *vt;
} ObjF2C2;
extern u8 D_03000CAC[];
void sub_08F9633C(ObjF2C2 *o, s32 a);
ObjF2C2 *sub_08F9618C(ObjF2C2 *o, s32 a) {
    o->vt = &D_03000CAC;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->a18 = 0;
    sub_08F9633C(o, a);
    return o;
}

/* mpSetSpritePalette */
void mpSetSpritePalette(void *arg0, void *arg1) {
    *(s32 *)((u8 *)arg0 + 0x18) = *(s32 *)((u8 *)arg1 + 8);
}
