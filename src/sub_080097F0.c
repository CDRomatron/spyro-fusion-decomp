typedef struct { s32 a, b, c; } S3;
S3 *sub_080097F0(S3 *dst, u8 *arg1, s32 i) {
    S3 *base = *(S3 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    *dst = base[i];
    return dst;
}

S3 *sub_080097C8(S3 *dst, u8 *arg1) {
    u8 *p = *(u8 **)(arg1 + 0x280);
    s32 idx = *(s32 *)(arg1 + 0x290);
    S3 *base = *(S3 **)(p + 0x14);
    *dst = base[idx];
    return dst;
}
