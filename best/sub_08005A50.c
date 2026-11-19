void sub_08F6D48C(void) {}

struct VEntry5 { s16 delta; s16 idx; void (*fn)(void *); };
extern void sub_0801E600(u8 *, s32);
void sub_08005ABC(u8 *o, s32 *ev) {
    if (ev[0] == 9) {
        if (ev[1] == *(s32 *)(o + 0x25C))
            sub_0801E600(o, ev[2]);
        if (ev[1] == 4) {
            s32 n = ev[2];
            if (*(s32 *)(o + 0x27C) == n) {
                struct VEntry5 *e = &(*(struct VEntry5 **)o)[46];
                e->fn(o + e->delta);
            }
        }
    }
}

s32 sub_08005A8C(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x280) == 0) {
        if (*(s32 *)(o + 0x26C) == 0) r = 1;
        if (*(s32 *)(o + 0x270) == 0) r = 1;
    }
    return r;
}

struct Obj15C { u8 pad[0x15C]; s32 f0 : 1; };
struct Obj26C { u8 pad[0x26C]; struct Obj15C *a[2]; };
void sub_08005A50(struct Obj26C *p) {
    struct Obj15C *n = 0;
    struct Obj15C **q = p->a;
    if (q[0] && q[0]->f0) q[0] = n;
    if (q[1] && q[1]->f0) q[1] = n;
}
