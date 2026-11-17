s32 sub_08021FFC(s32 *arg0) {
    s32 idx = arg0[4];
    s32 off = idx * 4;
    s32 *p = (s32 *)((u8 *)arg0 + 0x14);
    *(s32 *)((u8 *)p + off) = arg0[3];
    return arg0[4]++;
}
