extern s32 sub_08029C8C();
extern void sub_08029B0C(s32, s32, s32);
extern void sub_0801B5F8(s32);
extern void sub_0801D9AC(void *, s32);
extern s32 sub_0801D3AC(void *);
extern void sub_0801D3A0(void *, s32);
extern void *sub_0801D4DC(void *, s32);
extern void sub_08030308(void *, s32, s32);
extern void sub_08020A34(void *);

void sub_08020A4C(u8 *arg0, s32 *arg1) {
    s32 r4;
    sub_08029B0C(sub_08029C8C(), 0x080E86D8, 0x100);
    sub_0801B5F8(0x0805DD98);
    *(s32 *)(arg0 + 0x1E8) = *(s32 *)0x020071FC + *(s32 *)0x080DA418;
    sub_0801D9AC(arg0, 7);
    sub_0801D3A0(arg0, sub_0801D3AC(arg0) - *arg1);
    r4 = *(s32 *)0x080DA3E8;
    *(s32 *)(arg0 + 0x1DC) = *(s32 *)0x020071FC + r4;
    sub_08030308(arg0, r4, *(s32 *)(sub_0801D4DC(arg0, 0xB) + 4));
    if (*(s32 *)(arg0 + 0x1E4) == 0xA) {
        *(u8 *)(arg0 + 0x292) = 1;
    } else {
        sub_08020A34(arg0);
    }
}
