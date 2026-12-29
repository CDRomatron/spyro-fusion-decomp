u8 *getPlayerControlState(void *);
struct VEntry0 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_0801FFB8(u8 *o) {
    u8 *f;
    struct VEntry0 *e;
    f = getPlayerControlState(o);
    if ((f[8] & 2) && o[0x278] == 0) {
        e = (struct VEntry0 *)(*(u8 **)o + 0x160);
        e->fn(o + e->delta);
    }
}
