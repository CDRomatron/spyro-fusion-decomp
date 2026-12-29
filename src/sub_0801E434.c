/* identical to sub_0801E380 (matched), with its names changed by decompdecomp */
void playSpriteAnimation(void *, void *, s32);
void sub_0801D6C0(void *);
void sub_0801CAA8(void *);
s32 sub_0801E2D0(void *);
void sub_080304D0(void *, s32);
u8 *getPlayerControlState(void *);
extern u8 D_0829E5F8[];
extern u8 D_02003BB0[];

struct VEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VEntry *vt; };

/* sub_0801E5B0 */
typedef struct { void *vt; u8 pad[0x254]; struct VObj *child1; struct VObj *child2; } OE5B0;
void sub_0801E5B0(OE5B0 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02003BB0;
    o = arg0->child1;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    o = arg0->child2;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

/* sub_0801E34C */
struct E34CChild { u8 pad[0x1C0]; void *ptr; };
typedef struct { u8 pad[0x25C]; struct E34CChild *child; } OE34C;
void sub_0801E34C(OE34C *arg0) {
    if ((u8)sub_0801E2D0(arg0)) {
        struct E34CChild *c = arg0->child;
        if (c != NULL) {
            playSpriteAnimation(c->ptr, D_0829E5F8, 0);
        }
        sub_0801D6C0(arg0);
    }
}

/* sub_0801E434 */
struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
void sub_0801E434(OE380 *arg0) {
    u8 *f = getPlayerControlState(arg0);
    if (((f[8] >> 1) & 1) && (u8)sub_0801E2D0(arg0)) {
        struct VEntry0 *e = (struct VEntry0 *)((u8 *)arg0->vt + 0x160);
        e->fn((u8 *)arg0 + e->delta);
    }
    sub_0801CAA8(arg0);
}

/* sub_0801E620 */
typedef struct { u8 pad[0x1C0]; void *ptr; } OE620;
void sub_0801E620(OE620 *arg0, void *arg1) {
    playSpriteAnimation(arg0->ptr, arg1, 0);
}
