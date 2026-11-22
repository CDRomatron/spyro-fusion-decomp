extern void sub_0802B0DC(s32, void *, s32);
extern void sub_0801D8F8(void *);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_0829CA18[];
extern u8 D_080E8948[];

void sub_0802C47C(u8 *arg0) {
    sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x258) + 0x1C0), D_0829CA18, 0);
    sub_0801D8F8(arg0);
    sub_08029B0C(sub_08029C8C(), D_080E8948, 0x100);
}
