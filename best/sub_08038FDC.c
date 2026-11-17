void sub_08039638(u8 *, s32, void *);
void sub_08000284(s32, void *, u16, s32);
s32 sub_0803B308(s32, u16);

s32 sub_08038FDC(u8 *arg0) {
    s32 idx;
    s32 *e;
    s32 size;
    s32 t10;
    s32 w;
    u8 *base;
    u8 *obj;
    s32 dummy;

    idx = *(s32 *)(arg0 + 0x798);
    if (idx != -1) {
        e = (s32 *)(*(u8 **)(*(u8 **)arg0 + 0x14) + idx * 8);
        if (e[1] < 0) {
            size = e[1] & 0x1FFFFFFF;
            if (*(s32 *)(arg0 + 0x79C) < size) {
                t10 = sub_0803B308(0x00A00000, (*(u16 *)(*(u8 **)(*(u8 **)0x0200AEBC + 0x2C) + 4)));
                w = *(s32 *)(arg0 + 0x7A0);
                base = (u8 *)e[0];
                if ((base[size + (w >> 3)] >> (w & 7)) & 1) {
                    sub_08039638(arg0 + 4, base + *(s32 *)(arg0 + 0x79C), arg0 + 0x494);
                    dummy = *(vs32 *)(arg0 + 0x794);
                    obj = *(u8 **)0x0200AEBC;
                    sub_08000284(*(s32 *)(obj + 0x38), arg0 + 0x494, *(u16 *)(*(u8 **)(obj + 0x2C) + 4), t10);
                    obj = *(u8 **)0x0200AEBC;
                    *(u16 *)(obj + 0x76) += 0x100;
                    *(s32 *)(arg0 + 0x79C) += 0x21;
                    *(s32 *)(arg0 + 0x7A0) += 1;
                    return 1;
                }
                *(s32 *)(arg0 + 0x7A0) = w + 1;
                return 0;
            }
        }
        *(s32 *)(arg0 + 0x798) = -1;
    }
    return 0;
}
