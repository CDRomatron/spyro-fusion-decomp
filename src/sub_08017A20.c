void sub_08017A20(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 i;
    s32 *p;
    *(s32 *)((u8 *)arg0 + 8) = n;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        p = *(s32 **)arg0;
        p[i] = i;
    }
}
