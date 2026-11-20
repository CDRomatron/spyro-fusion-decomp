extern u8 D_0805DD98[];
extern u8 D_0829C9B8[];
extern s32 D_020071FC;
extern s32 D_080DA418;
extern u8 D_080E8BE8[];
void *sub_0801B5F8(void *);
void sub_0801D438(void *, s32);
void sub_0802B0DC(void *, void *, s32);
void sub_08000310(void *, s32);
void sub_0801D9AC(void *, s32);
s32 sub_0801D3AC(void *);
void sub_0801D3A0(void *, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);

struct Inner2C { u8 pad[0x1C0]; void *f1C0; };
struct S2C {
    u8 pad0[0x1BC];
    void *f1BC;
    u8 pad1[0x24];
    s32 f1E4;
    s32 f1E8;
    u8 pad2[0x6C];
    struct Inner2C *f258;
    u8 pad3[0x18];
    s32 f274;
};

void sub_0802C510(struct S2C *arg0, s32 *arg1) {
    s32 *p;
    sub_0801B5F8(D_0805DD98);
    sub_0801D438(arg0, 7);
    sub_0802B0DC(arg0->f258->f1C0, D_0829C9B8, 0);
    sub_08000310(arg0->f1BC, 0);
    p = &arg0->f1E8;
    *p = D_020071FC + D_080DA418;
    sub_0801D9AC(arg0, 7);
    sub_0801D3A0(arg0, sub_0801D3AC(arg0) - *arg1);
    arg0->f274 = 0x1E;
    arg0->f1E4 = 6;
    sub_08029B0C(sub_08029C8C(), D_080E8BE8, 0x100);
}
