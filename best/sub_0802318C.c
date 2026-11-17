void sub_0800027C(void *p, s32 a, s32 b);

void sub_0802318C(u8 *arg0, u8 *arg1) {
    s32 loc[5];
    u8 *p;
    s32 r6;
    s32 kind;
    u8 *q;
    s32 v;

    r6 = 0;
    p = arg1;
    loc[0] = *(s32 *)p;
    loc[1] = *(s32 *)(p + 4);
    loc[2] = *(s32 *)(p + 8);
    loc[3] = (s32)(arg0 + 0x10);
    loc[4] = *(s32 *)(arg1 + 8);
    *(u32 *)(arg0 + 0x10) = 0xDEADBEEF;
    if (loc[0] == 5) {
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x28), *(s32 *)(q + 0x2C), 0);
    } else {
        q = *(u8 **)(arg0 + 0x1C);
        sub_0800027C(q + *(s16 *)(*(u8 **)q + 0x28), *(s32 *)(*(u8 **)q + 0x2C), 0);
    }
    *(u8 *)(*(u8 **)(arg0 + 0x14) + 8) = (u8)r6;
}
