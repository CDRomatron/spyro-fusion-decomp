struct VT925 { u8 pad[8]; s16 off; s16 padA; s32 fn; };
struct Obj925 { u8 pad[0x10]; struct VT925 *vt; };
s32 sub_08F8F284(void *, s32);
void sub_08F925CC(void *, s32);
void sub_08F925F4(struct Obj925 *o) {
    struct VT925 *v = o->vt;
    sub_08F925CC(o, sub_08F8F284((u8 *)o + v->off, v->fn));
}

s32 mpGetMarkedPlayer(void *p) { return *(s32 *)((u8 *)p + 0xA0); }
void sub_08F95524(void *p, s32 v) { *(s32 *)((u8 *)p + 0xA4) = v; }
s32 sub_08F9552C(void *p) { return *(s32 *)((u8 *)p + 0xA4); }
