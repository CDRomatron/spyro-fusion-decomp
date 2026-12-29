struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; u8 pad[0xC]; u8 active; };
struct S3510 { u8 pad[0x258]; struct VObj *a; struct VObj *b; };
extern u8 D_0829E670[];
extern s32 D_02009FE0;
void sub_0801E11C(void *);
void playSpriteAnimation(void *, void *, s32);
void drawLevelObject(void *);

void sub_080350C0(struct S3510 *o) {
    sub_0801E11C(o);
    playSpriteAnimation(*(void **)((u8 *)o->b + 0x1C0), D_0829E670, 0);
}

static inline void Update(struct VObj *v) {
    if (v->active) {
        struct VEntry *vt = v->vt;
        vt[3].fn((u8 *)v + vt[3].delta);
    }
}

void sub_080351D8(struct S3510 *o) {
    drawLevelObject(o);
    Update(o->a);
    Update(o->b);
}

void sub_0803521C(void) {
}

s32 sub_08034DCC(void) {
    return D_02009FE0 != 0;
}
