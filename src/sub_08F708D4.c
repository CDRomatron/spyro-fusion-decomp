struct VT925 { u8 pad[8]; s16 off; s16 padA; s32 fn; };
struct Obj925 { u8 pad[0x10]; struct VT925 *vt; };
s32 _call_via_r1_08F6D458(void *, s32);
void sub_08F708AC(void *, s32);
void sub_08F708D4(struct Obj925 *o) {
    struct VT925 *v = o->vt;
    sub_08F708AC(o, _call_via_r1_08F6D458((u8 *)o + v->off, v->fn));
}
