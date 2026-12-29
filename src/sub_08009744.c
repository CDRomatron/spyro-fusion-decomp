extern s32 gFrameCounter;
void stepObjectAnimCounter(void *);
void updateLevelObject(void *);
struct V1 { s16 delta; s16 idx; void (*fn)(void *); };
void sub_08009744(u8 *o) {
    if (!(gFrameCounter & 1)) {
        struct V1 *v;
        stepObjectAnimCounter(o);
        v = (struct V1 *)(*(u8 **)o + 0xC8);
        v->fn(o + v->delta);
    }
    updateLevelObject(o);
}
