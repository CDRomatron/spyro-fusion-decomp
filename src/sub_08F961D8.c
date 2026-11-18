/* identical to sub_08F73F78 (matched), with its names changed by decompdecomp */
void sub_08F961D8(u8 *o, s32 a) {
    s32 b = a;
    u8 *p = *(u8 **)(o + 8);
    s32 d = p[0x14] + 1;
    s32 v = *(s32 *)(o + 0x10) + d;
    *(s32 *)(o + 0x10) = v;
    if (b > v) {
        s32 t = p[0x14] + 1;
        *(s32 *)(o + 0x10) = b + t;
    }
}
