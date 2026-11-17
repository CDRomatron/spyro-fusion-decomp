struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct Thing28 { u8 pad[0x28]; u8 flag; u8 pad2[7]; struct VEntry *vt; };
void sub_0801E600(void *, s32);

void sub_08004180(u8 *o) {
    struct Thing28 *t = *(struct Thing28 **)(o + 0x1C0);
    struct VEntry *vt = t->vt;
    struct VEntry *e;
    u8 *self = (u8 *)t + vt[3].delta;
    vt[3].fn(self, t->flag ^ 1);
    e = &(*(struct VEntry **)o)[25];
    e->fn(o + e->delta);
}

void sub_08005ABC(u8 *o, s32 *ev) {
    if (ev[0] == 9) {
        if (ev[1] == *(s32 *)(o + 0x25C))
            sub_0801E600(o, ev[2]);
        if (ev[1] == 4) {
            s32 n = ev[2];
            if (*(s32 *)(o + 0x27C) == n) {
                struct VEntry *e = &(*(struct VEntry **)o)[46];
                e->fn(o + e->delta);
            }
        }
    }
}
