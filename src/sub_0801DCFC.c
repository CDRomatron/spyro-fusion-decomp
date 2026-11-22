extern s32 sub_0801B5F8(s32);
extern s32 sub_08029C8C(void);
extern s32 sub_08029B0C(s32, s32, s32);
extern s32 sub_0801D438(void *, s32);
extern s32 sub_0802B0DC(s32, s32, s32);
extern s32 sub_0801D9AC(void *, s32);
extern s32 sub_0801D3AC(void *);
extern s32 sub_0801D3A0(void *, s32);
extern void *sub_0801D4DC(void *, s32);
extern s32 sub_08030308(void *, s32, s32);

extern s32 D_020071FC;
extern s32 D_080DA418;
extern s32 D_080DA3E8;

void sub_0801DCFC(void *arg0, s32 *arg1) {
    void *temp;
    s32 r4;
    sub_0801B5F8(0x0805DD98);
    sub_08029B0C(sub_08029C8C(), 0x080E86D8, 0x100);
    sub_0801D438(arg0, 7);
    temp = *(void **)((u8 *)arg0 + 0x25C);
    if (temp != NULL) {
        sub_0802B0DC(*(s32 *)((u8 *)temp + 0x1C0), 0x0829E640, 0);
    }
    *(s32 *)((u8 *)arg0 + 0x1E8) = D_020071FC + D_080DA418;
    sub_0801D9AC(arg0, 7);
    sub_0801D3A0(arg0, sub_0801D3AC(arg0) - *arg1);
    r4 = D_080DA3E8;
    *(s32 *)((u8 *)arg0 + 0x1DC) = D_020071FC + r4;
    sub_08030308(arg0, r4, *(s32 *)((u8 *)sub_0801D4DC(arg0, 0xB) + 4));
    *(s32 *)((u8 *)arg0 + 0x1E4) = 6;
}
