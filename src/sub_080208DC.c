/* identical to sub_08020884 (matched), with its names changed by decompdecomp */
struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
typedef struct { struct VEntry0 *vt; } OE380;
extern u8 *getPlayerControlState(OE380 *);
extern void sub_08020824(OE380 *);

void sub_080208DC(OE380 *o) {
    struct VEntry0 *e1 = (struct VEntry0 *)((u8 *)o->vt + 0x188);
    e1->fn((u8 *)o + e1->delta);
    if (getPlayerControlState(o)[8] & 1) {
        sub_08020824(o);
    }
    if ((getPlayerControlState(o)[8] >> 1) & 1) {
        struct VEntry0 *e2 = (struct VEntry0 *)((u8 *)o->vt + 0x160);
        e2->fn((u8 *)o + e2->delta);
    }
}
