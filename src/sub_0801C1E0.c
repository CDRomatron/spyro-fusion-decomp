extern void sub_0802B0DC(s32, s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);
extern void sub_0801B5F8(s32);
extern void sub_0801D438(void *, s32);
extern s32 sub_0801D3AC(void *);
extern void sub_0801D3A0(void *, s32);
extern void *sub_0801D4DC(void *, s32);
extern void sub_08030308(void *, s32, s32);
extern void sub_0801D3C8(void *, s32, s32);
extern void sub_0801D400(void *, s32, s32);
extern s32 D_020071FC;
extern s32 D_080DA3E8;

void sub_0801C1E0(void *o, s32 *arg1) {
    s32 t;
    sub_0802B0DC(*(s32 *)(*(u8 **)((u8 *)o + 0x264) + 0x1C0), 0x082C9BB4, 0);
    sub_08029B0C(sub_08029C8C(), 0x080E86D8, 0x100);
    sub_0801B5F8(0x0805DD98);
    sub_0801D438(o, 7);
    sub_0801D3A0(o, sub_0801D3AC(o) - *arg1);
    t = D_080DA3E8;
    *(s32 *)((u8 *)o + 0x1DC) = D_020071FC + t;
    sub_08030308(o, t, ((s32 *)sub_0801D4DC(o, 0xB))[1]);
    sub_0801D3C8(o, 7, 0);
    sub_0801D400(o, 7, 0);
    *(s32 *)((u8 *)o + 0x1E4) = 6;
    *(s32 *)((u8 *)o + 0x268) = 0x1E;
}
