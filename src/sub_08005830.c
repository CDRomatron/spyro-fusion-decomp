struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
extern u8 sub_0800D94C(void *);
void sub_08005860(OE380 *o) {
    if ((u8)sub_0800D94C(o) != 0) {
        struct VEntry0 *e = (struct VEntry0 *)((u8 *)o->vt + 0x150);
        e->fn((u8 *)o + e->delta);
    }
}

extern s32 D_080DA3EC;
void sub_08005830(OE380 *o) {
    s32 v = *(s32 *)((u8 *)o + 0x18C);
    if (v > D_080DA3EC) {
        struct VEntry0 *e = (struct VEntry0 *)((u8 *)o->vt + 0x140);
        e->fn((u8 *)o + e->delta);
    }
}

typedef struct { s32 x, y, z; } Vec3;
extern Vec3 *sub_0801D318(void);
extern void sub_0801D438(u8 *, s32);
extern void sub_0801D400(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, s32);
void sub_0800578C(u8 *o) {
    *(Vec3 *)(o + 0x1A0) = *sub_0801D318();
    sub_0801D438(o, 1);
    sub_0801D400(o, 1, 0);
    sub_0801D3C8(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 0;
}
