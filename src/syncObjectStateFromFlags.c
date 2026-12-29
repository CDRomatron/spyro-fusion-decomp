typedef struct {
    s16 off;
    s16 pad;
    void (*fn)();
} MethodEntry;

extern void sub_0801D438(void *, s32);
extern void applyObjectStateById(void *, s32, u8);
extern void sub_0801D3C8(void *, s32, u8);
extern void playSpriteAnimation(void *, void *, s32);
extern u8 D_0829CA00[], D_0829C9A0[];

static inline u32 CallFirst(u8 *o) {
    u8 *p = *(u8 **)o + 0xC8;
    return (*(u32 (**)(u8 *))(p + 4))(o + *(s16 *)p);
}

static inline void Call1(u8 *g, MethodEntry *h, u8 fl) {
    h->fn(g + h->off, fl);
}

static inline u8 *Anim(u8 *x) {
    return *(u8 **)(x + 0x1C0);
}

/**
 * Syncs this object's animation and per-flag sub-states from its current status flags
 * (bits 5-7), then marks the object as initialized.
 */
void syncObjectStateFromFlags(u8 *obj) {
    u8 *anim;
    u8 bit;
    if ((CallFirst(obj) >> 6) & 1)
        playSpriteAnimation(Anim(*(u8 **)(obj + 0x258)), D_0829CA00, 0);
    else
        playSpriteAnimation(Anim(*(u8 **)(obj + 0x258)), D_0829C9A0, 0);
    bit = (CallFirst(obj) >> 7) & 1;
    anim = Anim(obj);
    Call1(anim, (MethodEntry *)(*(u8 **)(anim + 0x30) + 0x20), bit);
    sub_0801D438(obj, 2);
    bit = (CallFirst(obj) >> 5) & 1;
    applyObjectStateById(obj, 2, bit);
    bit = (CallFirst(obj) >> 6) & 1;
    sub_0801D3C8(obj, 2, bit);
    *(s32 *)(obj + 0x1E4) = 1;
}
