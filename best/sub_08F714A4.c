typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 fn; } Vt18;
typedef struct { Vt18 *vt; } ObjA4;
typedef struct { s32 f0; ObjA4 **data; s32 cap; s32 count; } ListA4;
void _call_via_r1_08F6D458(void *, s32);
void sub_08F714A4(ListA4 *a) {
    ListA4 *l = a;
    s32 i;
    for (i = 0; i < l->count; i++) {
        ObjA4 *o = l->data[i];
        Vt18 *v = o->vt;
        _call_via_r1_08F6D458((u8 *)o + v->delta, v->fn);
    }
}
