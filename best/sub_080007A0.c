s32 sub_080007A0(u8 *arg0) {
    s32 r = 0;
    s32 v = *(s32 *)(arg0 + 0x70);
    if (v >= 0) {
        s32 off = *(s32 *)(arg0 + 0x74) << 2;
        u8 *p = arg0;
        p += 0x3C;
        p += off;
        if (v < *(s32 *)p) {
            r = 1;
        }
    }
    return r;
}
