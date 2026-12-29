/* getBlockBreakerPlayerPosition */
void getBlockBreakerPlayerPosition(u8 *dst, u8 *src) {
    s32 *p = (s32 *)(src + 0x1E4);
    s32 v1, v0;
    v1 = p[1];
    v0 = p[0];
    *(s32 *)dst = v0;
    *(s32 *)(dst + 4) = v1;
}

/* sub_08027BF8 */
s32 sub_08027BF8(u8 *o) {
    s32 r = 0;
    s32 v;
    if ((u32)((*(s32 *)(o + 0x1E4) >> 8) - 0x74) <= 8) {
        v = *(s32 *)(o + 0x1E8) >> 8;
        if (v > 0x4B) {
            if (0x54 >= v) r = 1;
        }
    }
    return r;
}

/* sub_08027BE4 */
extern void sub_08027970(void);
void sub_08027BE4(u8 *o) {
    u8 *p = o + 0x254;
    *p = 1;
    sub_08027970();
}
