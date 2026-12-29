/* identical to sub_08F7167C (matched), with its names changed by decompdecomp */
/* sub_08F93790 */
extern s32 sub_08F93734(void *);
extern void sub_08F93754(void *, s32);
void sub_08F93790(void *o, void *arg1) {
    s32 r = sub_08F93734(o);
    if (r != 0) sub_08F93754(o, r);
}

/* getBlockBreakerPlayerPosition */
void getBlockBreakerPlayerPosition(u8 *dst, u8 *src) {
    s32 *p = (s32 *)(src + 0x1E4);
    *(s32 *)dst = p[0];
    *(s32 *)(dst + 4) = p[1];
}

/* sub_08027BF8 */
s32 sub_08027BF8(u8 *o) {
    s32 r = 0;
    s32 v;
    if ((u32)((*(s32 *)(o + 0x1E4) >> 8) - 0x74) <= 8) {
        v = *(s32 *)(o + 0x1E8) >> 8;
        if (v > 0x4B && v <= 0x54) r = 1;
    }
    return r;
}

/* sub_08027BE4 */
extern void sub_08027970(void);
void sub_08027BE4(u8 *o) {
    o[0x254] = 1;
    sub_08027970();
}
