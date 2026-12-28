void sub_0801D438(void *, s32);
void *sub_0801D4DC(void *, s32);
extern u8 D_080E8678[];
void sub_0801D938(u8 *o) {
    void *p;
    s32 *dst;
    s32 v;
    *(s32 *)(o + 0x1E4) = 8;
    sub_0801D438(o, 9);
    p = sub_0801D4DC(o, 9);
    dst = (s32 *)(o + 0x254);
    v = *(s32 *)((u8 *)p + 0x24);
    *dst = v;
    if (v == (s32)&D_080E8678) *dst = 0;
}

extern void sub_0801D400(u8 *, s32, u8);
void sub_0801D8F8(u8 *o) {
    void *p;
    s32 *dst;
    s32 v;
    sub_0801D400(o, 1, 0);
    *(s32 *)(o + 0x1E4) = 9;
    sub_0801D438(o, 0xA);
    p = sub_0801D4DC(o, 0xA);
    dst = (s32 *)(o + 0x254);
    v = *(s32 *)((u8 *)p + 0x24);
    *dst = v;
    if (v == (s32)&D_080E8678) *dst = 0;
}

void sub_0801D8E4(void **o) {
    u8 *q;
    q = *(u8 **)o + 0xD8;
    ((void (*)(void *))*(u32 *)(q + 4))((u8 *)o + *(s16 *)q);
}
