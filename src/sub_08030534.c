void sub_0800027C(void *, u8, s32);
void sub_08030564(u8 *arg0, s32 arg1) {
    u8 b = (u8)arg1;
    u8 *p = *(u8 **)(arg0 + 0x1C0);
    u8 *q = *(u8 **)(p + 0x30);
    sub_0800027C(p + *(s16 *)(q + 0x20), b, *(s32 *)(q + 0x24));
}
void sub_08030544(u8 *arg0, s32 arg1) {
    u8 b = (u8)arg1;
    u8 *p = *(u8 **)(arg0 + 0x1C0);
    u8 *q = *(u8 **)(p + 0x30);
    sub_0800027C(p + *(s16 *)(q + 0x18), b, *(s32 *)(q + 0x1C));
}

s32 sub_0800DC88(void *);
void removeObject(void *);
s32 sub_080309E4(u8 *arg0, u8 *arg1) {
    s32 r = 0;
    if (*(s32 *)(arg1 + 0x168) == 0 && (sub_0800DC88(arg0) << 0x18) != 0) {
        removeObject(arg0);
        r = 1;
    }
    return r;
}

u8 sub_08030534(u8 *arg0) {
    return *(u8 *)(*(u8 **)(arg0 + 0x1C0) + 0x29);
}
