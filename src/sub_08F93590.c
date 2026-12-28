/* identical to sub_08F7147C (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x10]; s16 delta; s16 pad2; s32 fn; } Vt10;
typedef struct { Vt10 *vt; } ObjV;
typedef struct { s32 f0; ObjV **data; s32 cap; s32 count; } ListV;
void _call_via_r1_08F8F284(void *, s32);
void sub_08F93590(ListV *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        ObjV *o = a->data[i];
        Vt10 *v = o->vt;
        _call_via_r1_08F8F284((u8 *)o + v->delta, v->fn);
    }
}
