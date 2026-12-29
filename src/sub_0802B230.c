extern u8 D_02005080[];
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);
void sub_0802AF64(u8 *arg0, s32 arg1) {
    s32 v;
    *(u32 *)arg0 = (u32)D_02005080;
    v = *(s32 *)(arg0 + 0x34);
    if (v != 0) sub_0800B124(v, 3);
    sub_0800C54C(arg0, arg1);
}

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
void playSpriteAnimation(void *);
ObjB1F0 *sub_0802B1F0(ObjB1F0 *o) {
    o->vt = &D_020050B8;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->f2C = 100;
    o->a18 = 0;
    playSpriteAnimation(o);
    return o;
}

s32 sub_0802B22C(void *arg0) { return *(s32 *)((u8 *)arg0 + 8); }
s32 sub_0802B230(void *arg0) { return *(s32 *)((u8 *)arg0 + 4); }
