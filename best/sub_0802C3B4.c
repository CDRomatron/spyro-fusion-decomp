extern void sub_0802B0DC(s32, void *, s32);
extern void sub_0801D8F8(void *);
extern void sub_0801CB54(void *);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_0829CA18[];
extern u8 D_0829C9D0[];
extern u8 D_080E8948[];

void sub_0802C47C(u8 *arg0) {
    sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x258) + 0x1C0), D_0829CA18, 0);
    sub_0801D8F8(arg0);
    sub_08029B0C(sub_08029C8C(), D_080E8948, 0x100);
}

void sub_0802C3E4(u8 *arg0) {
    sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x258) + 0x1C0), D_0829C9D0, 0);
    sub_0801CB54(arg0);
}

s32 sub_0802C3CC(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x25C) > 0xE6) r = 1;
    return r;
}

s32 sub_0802C3B4(u8 *o) {
    s32 r = 0;
    if (*(s32 *)(o + 0x25C) <= 9) r = 1;
    return r;
}
