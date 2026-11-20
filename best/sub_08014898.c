extern u8 D_080DBBAC[];

s32 sub_08014898(s32 arg1, s32 arg2) {
    s32 result = arg2;
    s32 key = arg2;
    s32 a = arg1;
    u8 *base = D_080DBBAC;
    s32 m = a * 16;
    s32 off = 0;
    s32 rowoff;
    s32 idx;
    if (*(s32 *)(base + (m - a) * 4) == -1) return result;
    loop:
    rowoff = (m - a) * 4;
    idx = off + rowoff;
    if (*(s32 *)(base + idx + 4) == key || *(s32 *)(base + idx + 8) == key) {
        result = *(s32 *)(base + idx);
        return result;
    }
    off += 0xC;
    if (*(s32 *)(base + off + rowoff) != -1) goto loop;
    return result;
}
