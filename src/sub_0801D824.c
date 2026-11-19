struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
extern s32 D_080DA3F0;
void sub_0801D860(OE380 *o) {
    s32 v;
    struct VEntry0 *e1 = (struct VEntry0 *)((u8 *)o->vt + 0x188);
    e1->fn((u8 *)o + e1->delta);
    v = *(s32 *)((u8 *)o + 0x18C);
    if (v > D_080DA3F0) {
        struct VEntry0 *e2 = (struct VEntry0 *)((u8 *)o->vt + 0x148);
        e2->fn((u8 *)o + e2->delta);
    }
}

u8 sub_0800D94C(void *);
void sub_0801D824(OE380 *o) {
    struct VEntry0 *e1 = (struct VEntry0 *)((u8 *)o->vt + 0x188);
    e1->fn((u8 *)o + e1->delta);
    if ((u8)sub_0800D94C(o) != 0) {
        struct VEntry0 *e2 = (struct VEntry0 *)((u8 *)o->vt + 0x150);
        e2->fn((u8 *)o + e2->delta);
    }
}
