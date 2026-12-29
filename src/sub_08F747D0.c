/* identical to setTextLabelText (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } S1;
typedef struct { s32 x, y; } S2;
typedef struct { s16 delta; s16 idx; void (*fn)(); } VtEntry;

extern void sub_08F78CD8(void *);
extern s64 sub_0800024C(s32, s32);
extern void sub_080311DC(s32, s32);
extern void sub_080311CC(s32, s32);
extern void sub_0802CCC4(void);
extern void sub_0801D97C(s32);
extern void *sub_0802C9A4(void);
extern s32 sub_0802CE18(u8 *);
extern u8 sub_0800D92C(u8 *);
extern void sub_080070F0(s32);
extern void sub_0801C77C(u8 *);

void sub_08F747D0(u8 *o, s32 arg1) {
    sub_08F78CD8(o + 4);
}

void sub_0802D054(S1 *o, S2 *p) {
    s64 r1 = sub_0800024C(p->x - 0x7800, o->b);
    s32 t1 = ((u32)(r1 >> 32) << 24) | ((u32)r1 >> 8);
    s64 r2 = sub_0800024C(p->y - 0x5000, o->c);
    s32 t2 = ((u32)(r2 >> 32) << 24) | ((u32)r2 >> 8);
    sub_080311DC(o->a, t1 >> 8);
    sub_080311CC(o->a, t2 >> 8);
}

void sub_0802CF30(s32 a) {
    sub_0802CCC4();
    sub_0801D97C(a);
}

void sub_0802CED4(u8 *o) {
    void *p = sub_0802C9A4();
    *(u32 *)(o + 0x268) = *(u32 *)p;
    *(u32 *)(o + 0x26C) = *(u32 *)((u8 *)p + 4);
    if ((sub_0802CE18(o) << 24) != 0 && *(u32 *)(o + 0x1E4) != 9 && (sub_0800D92C(o) << 24) != 0) {
        VtEntry *vt = (VtEntry *)(*(u8 **)o + 0x170);
        u8 *target = o + vt->delta;
        vt->fn(target);
        sub_080070F0(0);
    }
    sub_0801C77C(o);
}
