typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 fn; } Vt18;
typedef struct { Vt18 *vt; } VObj;
typedef struct { s32 f0; VObj *a; VObj *b; } Owner;
void sub_08F6D458(void *, s32);
void sub_08F6FBA4(Owner *o) {
    VObj *p;
    p = o->b;
    if (p != NULL) {
        Vt18 *v = p->vt;
        sub_08F6D458((u8 *)p + v->delta, v->fn);
    }
    p = o->a;
    if (p != NULL) {
        Vt18 *v = p->vt;
        sub_08F6D458((u8 *)p + v->delta, v->fn);
    }
}
