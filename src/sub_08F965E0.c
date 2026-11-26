/* identical to sub_08F74380 (matched), with its names changed by decompdecomp */
extern void _call_via_r4_08F8F290(void);
void _call_via_r4(void) __attribute__((alias("_call_via_r4_08F8F290")));
struct VT380 { u8 pad[0x10]; s16 off; s16 pad12; void (*fn)(void *, void *, void *, void *, s32); };
struct Tgt380 { u8 pad[0x2C]; struct VT380 *vt; };
struct Obj380 { u8 pad[4]; u8 a[8]; u8 b[8]; u8 c[8]; s32 f1C; struct Tgt380 *t; };
u8 sub_08F96530(struct Obj380 *);
void sub_08F965E0(struct Obj380 *o) {
    if (sub_08F96530(o)) {
        struct Tgt380 *t = o->t;
        struct VT380 *v = t->vt;
        v->fn((u8 *)t + v->off, o->a, o->b, o->c, o->f1C);
    }
}
