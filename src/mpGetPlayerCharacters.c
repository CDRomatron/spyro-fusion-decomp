void sub_08F93AF8(u8 *arg0, s32 arg1) {
    s32 *p = (s32 *)(arg0 + 0x114 + arg1 * 4);
    if (*p != 0) {
        s32 *q = (s32 *)(arg0 + 0x104);
        if (q[2] < q[1]) {
            s32 idx = q[2];
            ((s32 *)q[0])[idx] = arg1;
            q[2] = idx + 1;
        }
        *p = 0;
    }
}

s32 mpGetPlayerCharacter(s32 arg0, s32 arg1) {
    return *((s32 *)arg0 + 0x17 + arg1);
}

s32 mpGetPlayerCharacters(s32 arg0) {
    return arg0 + 0x5C;
}

void mpSetPlayerScore(s32 arg0, s32 arg1, s32 arg2) {
    *((s32 *)arg0 + 0x1B + arg1) = arg2;
}
