typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
void _call_via_r2_08F8F288(void *, s32, void *fn);
void mpDestroyScreen(u32 dummy, VObj **p) {
    VObj *o = *p;
    if (o != NULL) {
        VEntry *v = &o->vt[1];
        _call_via_r2_08F8F288((u8 *)o + v->delta, 3, v->fn);
        *p = NULL;
    }
}
