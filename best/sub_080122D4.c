void *sub_0800E40C(void *, s32);
void sub_0801B2F4(s32);
void sub_0800027C(void *, s32, s32);

s32 sub_08012270(u8 *arg0) {
    return *(s32 *)(*(u8 **)(arg0 + 8) + 0xC) + *(s32 *)(*(u8 **)(arg0 + 4) + 0xC);
}

s32 sub_08012258(u8 *arg0) {
    s32 a = *(s32 *)(*(u8 **)(arg0 + 8) + 0xC);
    s32 b = *(s32 *)(*(u8 **)(arg0 + 4) + 0xC);
    return (a + b) == 0;
}

void sub_080122D4(u8 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 4) + 0xC); i++) {
        u8 *e = sub_0800E40C(*(void **)(arg0 + 4), i);
        if (e[0x10] != 0) {
            sub_0801B2F4(arg1);
        }
    }
}

void sub_08012300(u8 *arg0, s32 arg1) {
    u8 *o = *(u8 **)(arg0 + 4);
    u8 *vt = *(u8 **)o;
    sub_0800027C(o + *(s16 *)(vt + 0x28), arg1, *(s32 *)(vt + 0x2C));
    o = *(u8 **)(arg0 + 8);
    vt = *(u8 **)o;
    sub_0800027C(o + *(s16 *)(vt + 0x28), arg1, *(s32 *)(vt + 0x2C));
}
