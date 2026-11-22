extern s32 D_020071FC;
void sub_08009568(void *);
void sub_0802FB48(void *);
struct V1 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_08009744(u8 *o) {
    if (!(D_020071FC & 1)) {
        struct V1 *v;
        sub_08009568(o);
        v = (struct V1 *)(*(u8 **)o + 0xC8);
        v->fn(o + v->delta);
    }
    sub_0802FB48(o);
}
