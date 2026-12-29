typedef struct { s32 x, y; } V2;
extern u8 D_03000DAC[];
extern V2 D_0200E9C0;
extern u8 gMpSession[];
extern u8 gMpSpriteScaleOne[];
void sub_08F9ADFC(void *);
void mpInitSprite(void *, s32);
void sub_08F920F4(void *, s32);
void sub_08F95698(void *, void *, void *);
void mpDrawSprite(void *, void *, void *, void *, s32);
typedef struct {
    void *vt;
    V2 a;
    V2 b;
    s32 c;
    s32 d;
    u8 sub[0x38];
    u8 flags;
} Obj;

Obj *sub_08F96C98(Obj *o, V2 *p, s32 arg) {
    sub_08F9ADFC(o);
    o->vt = D_03000DAC;
    o->a = *p;
    o->b = D_0200E9C0;
    o->c = 0;
    o->d = 0;
    mpInitSprite(o->sub, arg);
    sub_08F920F4(o->sub, 2);
    return o;
}

void sub_08F96CEC(Obj *o) {
    u8 buf[8];
    sub_08F95698(buf, gMpSession, &o->a);
    mpDrawSprite(o->sub, buf, gMpSpriteScaleOne, gMpSpriteScaleOne, o->c);
}
