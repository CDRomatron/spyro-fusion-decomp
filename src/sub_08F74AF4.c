extern u8 D_03001054[];
typedef struct { s32 v[4]; } Q16;
typedef struct { u8 b[0x38]; } Sub38;
struct S74 { void *vt; Q16 q; Sub38 s[4]; };
void sub_08F78DB8(void *);
void initMpSpriteAnimation(Sub38 *, s32);
void sub_08F70730(Sub38 *, s32);
void sub_08F7070C(Sub38 *, s32);
void sub_08F70794(Sub38 *, s32);

struct S74 *sub_08F74AF4(struct S74 *o, Q16 *q, s32 a)
{
    sub_08F78DB8(o);
    o->vt = D_03001054;
    o->q = *q;
    initMpSpriteAnimation(&o->s[0], a);
    initMpSpriteAnimation(&o->s[1], a);
    initMpSpriteAnimation(&o->s[2], a);
    initMpSpriteAnimation(&o->s[3], a);
    sub_08F70730(&o->s[0], 1);
    sub_08F7070C(&o->s[3], 1);
    sub_08F7070C(&o->s[1], 1);
    sub_08F70730(&o->s[1], 1);
    sub_08F70794(&o->s[0], 2);
    sub_08F70794(&o->s[1], 2);
    sub_08F70794(&o->s[2], 2);
    sub_08F70794(&o->s[3], 2);
    return o;
}
