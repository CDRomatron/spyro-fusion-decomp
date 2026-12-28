s32 sub_0800389C(void *arg0, void *arg1) {
    s32 r2, r3, r6 = 0, r5 = 0;
    r2 = *(s32 *)arg0;
    r3 = *(s32 *)arg1;
    if (r2 < r3 + *(s32 *)((u8 *)arg1 + 8) && r3 < r2 + *(s32 *)((u8 *)arg0 + 8)) r5 = 1;
    if (r5 != 0) {
        r5 = 0;
        r2 = *(s32 *)((u8 *)arg0 + 4);
        r3 = *(s32 *)((u8 *)arg1 + 4);
        if (r2 < r3 + *(s32 *)((u8 *)arg1 + 0xC) && r3 < r2 + *(s32 *)((u8 *)arg0 + 0xC)) r5 = 1;
        if (r5 != 0) r6 = 1;
    }
    return r6;
}
