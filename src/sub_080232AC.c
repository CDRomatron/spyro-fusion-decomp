typedef s32 (*VFn)(u8 *, s32 *);
s32 sub_080232AC(u8 *o, s32 *ev) {
    if (*ev == 5) {
        u8 *vt = *(u8 **)o;
        (*(VFn *)(vt + 0x2C))(o + *(s16 *)(vt + 0x28), ev);
    } else {
        u8 *p = *(u8 **)(o + 0x1C);
        u8 *vt = *(u8 **)p;
        (*(VFn *)(vt + 0x2C))(p + *(s16 *)(vt + 0x28), ev);
    }
    return 1;
}
