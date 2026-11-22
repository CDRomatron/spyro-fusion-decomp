u8 sub_08F96530(void *o);
struct VT { u8 pad[0x10]; s16 off; s16 pad2; void (*fn)(void *, void *, void *, void *, s32); };
struct Inner { u8 pad[0x2C]; struct VT *vt; };
struct Obj { s32 f0; u8 a[8]; u8 b[8]; u8 c[8]; s32 f1C; struct Inner *f20; };
void sub_08F965E0(struct Obj *o) {
    if (sub_08F96530(o)) {
        struct Inner *in = o->f20;
        struct VT *vt = in->vt;
        vt->fn((u8 *)in + vt->off, o->a, o->b, o->c, o->f1C);
    }
}
