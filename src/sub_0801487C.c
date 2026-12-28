/* identical to sub_08014860 (matched), with its names changed by decompdecomp */
s32 sub_08014854(void);
void sub_08001F7C(void *a, s32 b);
void sub_0801487C(u8 *arg0, s32 arg1) {
    u8 *r4;
    u32 r;
    s32 v;
    r4 = arg0;
    r = sub_08014854();
    v = r << 4;
    r4 += 0xC;
    v += arg1;
    sub_08001F7C(r4, v);
}

void sub_08014A3C(u8 *o) {
    *(o + 0x1BD) = 0;
    *(s32 *)(o + 0x1C4) = 0;
}

void sub_08014A54(u8 *o) {
    *(o + 0x1BC) = 0;
    *(s32 *)(o + 0x1C0) = 0;
}

s32 sub_08014A6C(u8 *o) {
    s32 v = -1;
    s32 x = *(s32 *)(o + 0x14);
    if (x == 0) v = 0x4D;
    else if (x == 2) v = 0x4E;
    return v;
}
