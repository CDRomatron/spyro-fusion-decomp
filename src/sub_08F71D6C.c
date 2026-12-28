extern u8 D_03000DDC[];
void sub_08F78DB8(void *);

struct S6C { void *vt; s32 a4; s32 a8; s32 aC; s32 a10; };

struct S6C *sub_08F71D6C(struct S6C *o, s32 a, s32 b, s32 c, s32 d)
{
    sub_08F78DB8(o);
    o->vt = D_03000DDC;
    o->a4 = c;
    o->a8 = d;
    o->aC = b;
    o->a10 = a;
    return o;
}
