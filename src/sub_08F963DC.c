void sub_08F8D2BC(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 i;
    s32 *p;
    *(s32 *)((u8 *)arg0 + 8) = n;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        p = *(s32 **)arg0;
        p[i] = i;
    }
}

void sub_08F963B4(s32 *o, s32 v) {
    o[1] = v;
}

u8 *sub_08F963D4(u8 **o) {
    return o[2] + 0xC;
}

u8 *sub_08F963DC(void *o, u8 *p) {
    return p + 0xC;
}
