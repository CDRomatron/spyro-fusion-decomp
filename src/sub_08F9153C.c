typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 fn; } Vt18;
typedef struct { Vt18 *vt; } VObj;
typedef struct { s32 f0; VObj *a; VObj *b; } Owner;
void _call_via_r1_08F8F284(void *, s32);
void sub_08F9153C(Owner *o) {
    VObj *p;
    p = o->b;
    if (p != NULL) {
        Vt18 *v = p->vt;
        _call_via_r1_08F8F284((u8 *)p + v->delta, v->fn);
    }
    p = o->a;
    if (p != NULL) {
        Vt18 *v = p->vt;
        _call_via_r1_08F8F284((u8 *)p + v->delta, v->fn);
    }
}
