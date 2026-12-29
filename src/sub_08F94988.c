typedef struct { u8 b[0x10]; } M16;
typedef struct {
    void *vt;
    u8 pad[0x30];
    M16 m34, m44, m54, m64, m74;
    u8 m84[0x38];
    u8 mBC[4];
} Obj9498;

extern u8 D_03000C1C[];
void sub_08F9368C(M16 *);
void sub_08F93910(Obj9498 *);
void mpDestroySprite(void *, s32);
void sub_08F93560(M16 *, s32);
void sub_08F936F8(Obj9498 *, s32);

void sub_08F94988(Obj9498 *o, s32 flags)
{
    M16 *a, *b, *c, *d, *e;
    o->vt = D_03000C1C;
    a = &o->m34;
    sub_08F9368C(a);
    b = &o->m44;
    sub_08F9368C(b);
    c = &o->m54;
    sub_08F9368C(c);
    d = &o->m64;
    sub_08F9368C(d);
    e = &o->m74;
    sub_08F9368C(e);
    sub_08F93910(o);
    mpDestroySprite(o->mBC, 2);
    mpDestroySprite(o->m84, 2);
    sub_08F93560(e, 2);
    sub_08F93560(d, 2);
    sub_08F93560(c, 2);
    sub_08F93560(b, 2);
    sub_08F93560(a, 2);
    sub_08F936F8(o, flags);
}
