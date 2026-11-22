extern s32 sub_08F6F150(void *, s32);
s32 sub_08F6F18C(u8 *arg0, s32 arg1) {
    s32 v = arg1;
    do {
        v++;
        if (v > *(s32 *)(arg0 + 0x20)) v = *(s32 *)(arg0 + 0x1C);
    } while ((sub_08F6F150(arg0, v) << 24) == 0);
    return v;
}
