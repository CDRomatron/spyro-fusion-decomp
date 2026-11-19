extern s32 sub_08001C50(u8 *, s32);

s32 sub_08001C6C(u8 *arg0) {
    s32 cnt = 0;
    s32 idx = -1;
    s32 i = 0;
    if (cnt < *(s32 *)(arg0 + 0x44)) {
        goto loop;
    }
    goto done;
loop:
    {
        s32 off = i * 4;
        u8 *base = arg0 + 0x60;
        if (*(s32 *)(base + off) > 0 && sub_08001C50(arg0, i) != 0) {
            cnt += 1;
            idx = i;
        }
    }
    i += 1;
    if (i < *(s32 *)(arg0 + 0x44)) goto loop;
done:
    if (cnt > 1) return -1;
    return idx;
}
