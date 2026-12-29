/* identical to sub_08F73F20 (matched), with its names changed by decompdecomp */
void playMpSpriteAnimation(void *);
void sub_08F77644(s32);
extern u8 D_03000EAC[];

struct Obj73F {
    s32 state;
    s32 u4;
    u8 pad8[0xE];
    u8 flags16;
    u8 pad17;
    s32 u18, u1C, u20, u24;
    u8 b28, b29;
    u8 pad2A[2];
    void *vt;
};

s32 sub_08F96180(struct Obj73F *o) { return (o->flags16 >> 1) & 1; }

s32 sub_08F73F1C(struct Obj73F *o) { return o->u4; }

struct Obj73F *sub_08F73F2C(struct Obj73F *o) {
    o->vt = D_03000EAC;
    o->u1C = 0;
    o->u20 = 0;
    o->u24 = 0;
    o->b28 = 0;
    o->b29 = 0;
    o->u18 = 0;
    playMpSpriteAnimation(o);
    return o;
}

static inline s32 IsOne(struct Obj73F *o) {
    s32 r = 0;
    if (o->state == 1) r = 1;
    return r;
}

void sub_08F73EFC(struct Obj73F *o) {
    s32 i;
    if (IsOne(o)) {
        for (i = 0; i < 2; i++)
            sub_08F77644(i);
    }
}
