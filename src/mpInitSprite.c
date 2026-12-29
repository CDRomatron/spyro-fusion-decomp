extern u8 D_0300098C[];
void sub_08F9618C(void);
void *mpInitSprite(u8 *o, s32 arg1) {
    sub_08F9618C();
    *(void **)(o + 0x2C) = &D_0300098C;
    *(s32 *)(o + 0x30) = 0;
    *(s16 *)(o + 0x34) = 0;
    return o;
}

typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
void sub_08F6D45C(void *, s32, void *fn);
void mpDestroyScreen(u32 dummy, VObj **p) {
    VObj *o = *p;
    if (o != NULL) {
        VEntry *v = &o->vt[1];
        sub_08F6D45C((u8 *)o + v->delta, 3, v->fn);
        *p = NULL;
    }
}
