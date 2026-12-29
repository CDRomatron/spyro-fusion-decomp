/* identical to sub_08F700B4 (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0x48]; s32 n; } Obj48;
void sub_08F937F0(Obj48 *o);
void sub_08F91A14(Obj48 *o) {
    if (o->n > 0x3B) sub_08F937F0(o);
}

extern u8 D_03000A4C[];
extern void *initMpMenu(void *, void *, u8);
void *sub_08F7006C(u8 *o, u8 *a) {
    initMpMenu(o, a, 0);
    *(void **)(o + 0x00) = &D_03000A4C;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = -1;
    *(s32 *)(o + 0x48) = 0;
    return o;
}

extern u8 D_03000A84[];
void sub_08F73F2C(void);
void *initMpSpriteAnimation(u8 *o) {
    sub_08F73F2C();
    *(void **)(o + 0x2C) = &D_03000A84;
    *(s32 *)(o + 0x30) = 0;
    *(s16 *)(o + 0x34) = 0;
    return o;
}

typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
void sub_08F6D45C(void *, s32, void *fn);
void sub_08F6FF20(VObj **p) {
    VObj *o = *p;
    if (o != NULL) {
        VEntry *v = &o->vt[2];
        sub_08F6D45C((u8 *)o + v->delta, 3, v->fn);
        *p = NULL;
    }
}
