void sub_0800027C(void *, s32, s32);

void sub_08014098(u8 *arg0) {
    u8 **p = *(u8 ***)(arg0 + 0xC);
    if (p != NULL) {
        sub_0800027C((u8 *)p + *(s16 *)(*p + 8), 3, *(s32 *)(*p + 0xC));
        *(void **)(arg0 + 0xC) = NULL;
    }
}

void sub_08014078(u8 *arg0) {
    u8 **p = *(u8 ***)(arg0 + 0x10);
    if (p != NULL) {
        sub_0800027C((u8 *)p + *(s16 *)(*p + 8), 3, *(s32 *)(*p + 0xC));
        *(void **)(arg0 + 0x10) = NULL;
    }
}
