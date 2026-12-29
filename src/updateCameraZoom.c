extern s32 divide(s32, s32);
extern void sub_08000280(void *, void *, void *, s32);

void updateCameraZoom(u8 *o) {
    u8 *p;
    u8 *q;
    u8 *r5;
    u8 *r6;
    s32 t;
    t = divide(*(s32 *)(o + 0x14), 0xF0);
    r6 = o + 8;
    *(s32 *)(o + 8) = t;
    *(s32 *)(r6 + 4) = divide(0x10000, t);
    {
        u8 *p0 = *(u8 **)(o + 0x2C);
        u8 *q0 = *(u8 **)(p0 + 0x68);
        u8 *a = p0 + *(s16 *)(q0 + 0x28);
        r5 = o + 0x14;
        sub_08000280(a, r5, r6, *(s32 *)(q0 + 0x2C));
    }
    p = *(u8 **)(o + 0x30);
    if (p != 0) {
        q = *(u8 **)(p + 0x68);
        sub_08000280(p + *(s16 *)(q + 0x28), r5, r6, *(s32 *)(q + 0x2C));
    }
    p = *(u8 **)(o + 0x34);
    if (p != 0) {
        q = *(u8 **)(p + 0x68);
        sub_08000280(p + *(s16 *)(q + 0x28), r5, r6, *(s32 *)(q + 0x2C));
    }
    p = *(u8 **)(o + 0x38);
    if (p != 0) {
        q = *(u8 **)(p + 0x68);
        sub_08000280(p + *(s16 *)(q + 0x28), r5, r6, *(s32 *)(q + 0x2C));
    }
}
