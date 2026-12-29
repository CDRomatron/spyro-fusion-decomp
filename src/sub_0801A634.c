typedef struct { u8 pad[8]; s16 delta; s16 idx; void (*fn)(void *, s32); } VT1A;
typedef struct { void *vt; u8 pad[0x10]; void *o14; void *o18; } Obj1A634;
void sub_08036DB4(void *);
void sub_080182C4(void);
extern u8 gBaseObjectVtable[];
extern u8 D_020036F0[];

void sub_0801A634(Obj1A634 *p, s32 flags) {
    void *o;
    p->vt = D_020036F0;
    o = p->o18;
    if (o != NULL) {
        VT1A *v = *(VT1A **)o;
        v->fn((u8 *)o + v->delta, 3);
    }
    o = p->o14;
    if (o != NULL) {
        VT1A *v = *(VT1A **)o;
        v->fn((u8 *)o + v->delta, 3);
    }
    sub_080182C4();
    p->vt = gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(p);
}
