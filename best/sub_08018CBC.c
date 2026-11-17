void sub_0800027C(void *, s32, s32);

void sub_08018CBC(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    u8 *q;

    while (arg0[0] > arg1) {
        v = arg0[0] - 1;
        arg0[0] = v;
        q = *(u8 **)((u8 *)arg0 + 0x68);
        q = q + 0x40;
        sub_0800027C((u8 *)arg0 + *(s16 *)q, v, *(s32 *)(q + 4));
    }
    while (arg0[1] < arg2) {
        v = arg0[1] + 1;
        arg0[1] = v;
        q = *(u8 **)((u8 *)arg0 + 0x68);
        q = q + 0x40;
        sub_0800027C((u8 *)arg0 + *(s16 *)q, v, *(s32 *)(q + 4));
    }
}
