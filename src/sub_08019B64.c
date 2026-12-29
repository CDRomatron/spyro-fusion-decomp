extern u8 D_02003638[];
void initTextButton(void *, void *, s32);
void *allocateObject(s32);
void *initSpriteAnimation(void *, s32);
void *initSprite(void *, void *, s32);
void *initIconButton(u8 *p, u8 *a, s32 b) {
    void **slot;
    void *m;
    initTextButton(p, a, b);
    *(u32 *)p = (u32)D_02003638;
    slot = (void **)(p + 0x134);
    m = allocateObject(0x28);
    *slot = initSprite(m, initSpriteAnimation(allocateObject(0x3C), *(s32 *)(a + 8)), b);
    *(u8 **)(p + 0x138) = a;
    return p;
}

typedef struct { u8 pad[8]; s16 delta; s16 idx; void (*fn)(void *, s32); } VT19;
typedef struct { void *vt; u8 pad[0x130]; void *o134; } Obj19B64;
void sub_08036DB4(void *);
extern u8 gBaseObjectVtable[];
void sub_08019B64(Obj19B64 *p, s32 flags) {
    void *o;
    p->vt = D_02003638;
    o = p->o134;
    if (o != NULL) {
        VT19 *v = *(VT19 **)o;
        v->fn((u8 *)o + v->delta, 3);
    }
    p->vt = gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(p);
}

typedef struct { u8 pad[0x18]; s16 delta; s16 idx; void (*fn)(void *); } VT44;
void drawTextLabel(void);
void sub_08019B44(u8 *o) {
    u8 *p;
    VT44 *v;
    drawTextLabel();
    p = *(u8 **)(o + 0x134);
    v = *(VT44 **)p;
    v->fn(p + v->delta);
}
