typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry_;
typedef struct { u8 pad[8]; VEntry_ e; } VTbl_;
typedef struct { u8 pad[0x2C]; VTbl_ *vt; } Child_;
typedef struct { u8 b[0x38]; } Sub_;
typedef struct { u32 vt; u8 pad[0x28]; Sub_ s0; Sub_ s1; Sub_ s2; Child_ *child; } Obj_;

void sub_08F98188(Obj_ *);
void mpDestroySprite(Sub_ *, s32);
void sub_08F8F288(void *, s32, void (*)(void *, s32));

void sub_08F8FB80(Obj_ *o, s32 flags) {
    Child_ *c;
    o->vt = 0x0300083C;
    c = o->child;
    if (c != 0) {
        VTbl_ *vt = c->vt;
        sub_08F8F288((u8 *)c + vt->e.delta, 3, vt->e.fn);
    }
    mpDestroySprite(&o->s2, 2);
    mpDestroySprite(&o->s1, 2);
    mpDestroySprite(&o->s0, 2);
    o->vt = 0x0300074C;
    if (flags & 1)
        sub_08F98188(o);
}
