struct VEntry { s16 delta; s16 idx; void *fn; };
struct VObj { struct VEntry *vt; };
struct Owner2300 { void *vt; struct VObj *a; struct VObj *b; };

void sub_08012300(struct Owner2300 *o, s32 x) {
    struct VEntry *v;
    v = o->a->vt;
    ((void (*)(void *, s32))v[5].fn)((u8 *)o->a + v[5].delta, x);
    v = o->b->vt;
    ((void (*)(void *, s32))v[5].fn)((u8 *)o->b + v[5].delta, x);
}
