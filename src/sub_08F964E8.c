typedef struct { s16 delta; s16 pad; void (*fn)(void *, s32); } VEntry_;
typedef struct { u8 pad[8]; VEntry_ e; } VTbl_;
typedef struct { u8 pad[0x2C]; VTbl_ *vt; } Child_;
typedef struct { u32 vt; u8 pad[0x1C]; Child_ *child; } Obj_;

void sub_08F98188(Obj_ *);
void sub_08F8F288(void *, s32, void (*)(void *, s32));

void sub_08F964E8(Obj_ *o, s32 flags) {
    Child_ *c;
    o->vt = 0x03000CEC;
    c = o->child;
    if (c != 0) {
        VTbl_ *vt = c->vt;
        sub_08F8F288((u8 *)c + vt->e.delta, 3, vt->e.fn);
    }
    o->vt = 0x0300074C;
    if (flags & 1)
        sub_08F98188(o);
}
