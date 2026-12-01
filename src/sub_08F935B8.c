typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 fn; } Vt18_935b8;
typedef struct { Vt18_935b8 *vt; } ObjA4_935b8;
typedef struct { s32 f0; ObjA4_935b8 **data; s32 cap; s32 count; } ListA4_935b8;
void _call_via_r1_08F8F284(void *, s32);
void sub_08F935B8(ListA4_935b8 *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        ObjA4_935b8 *o = a->data[i];
        Vt18_935b8 *v = o->vt;
        _call_via_r1_08F8F284((u8 *)o + v->delta, v->fn);
    }
}
