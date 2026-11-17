void *sub_0800E40C(void *, s32);
void sub_080290E4(void *);
void sub_0800027C(void *, s32, s32);
s32 sub_08000278(void *, s32);
void sub_08012280(u8 *, s32);

void sub_08012300(u8 *arg0, s32 arg1) {
    u8 *o = *(u8 **)(arg0 + 4);
    u8 *vt = *(u8 **)o;
    sub_0800027C(o + *(s16 *)(vt + 0x28), arg1, *(s32 *)(vt + 0x2C));
    o = *(u8 **)(arg0 + 8);
    vt = *(u8 **)o;
    sub_0800027C(o + *(s16 *)(vt + 0x28), arg1, *(s32 *)(vt + 0x2C));
}

void sub_0801232C(u8 *arg0) {
    s32 i;

    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 8) + 0xC); i++) {
        u8 *e = sub_0800E40C(*(void **)(arg0 + 8), i);
        u8 *vt = *(u8 **)e;
        if (sub_08000278(e + *(s16 *)(vt + 0x30), *(s32 *)(vt + 0x34)) << 24) {
            sub_080290E4(e);
            sub_08012280(arg0, i);
            i--;
        }
    }
}
