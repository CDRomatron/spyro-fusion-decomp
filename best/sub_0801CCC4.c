extern s32 D_020071FC;
extern u8 D_0805DD98[];
extern s32 D_080DA3E8;
extern s32 D_080DA418;
extern u8 D_080E8678[];
extern u8 D_080E86D8[];
extern u8 D_082D1C04[];
void sub_08029B0C(void *, void *, s32);
void sub_08030308(u8 *, s32, void *);
void sub_0801B5F8(void *);
void sub_0801D3A0(u8 *, s32);
s32 sub_0801D3AC(u8 *);
void sub_0801D3C8(u8 *, s32, s32);
void sub_0801D400(u8 *, s32, s32);
void sub_0801D438(u8 *, s32);
u8 *sub_0801D4DC(u8 *, s32);
void *sub_08029C8C(void);

void sub_0801CCC4(u8 *o, s32 *arg)
{
    s32 t;
    s32 on;

    sub_08029B0C(sub_08029C8C(), D_080E86D8, 0x100);
    sub_0801B5F8(D_0805DD98);
    *(s32 *)(o + 0x1E8) = D_020071FC + D_080DA418;
    if (arg[2] == 0) {
        s32 h = *(s32 *)(o + 0x188);
        on = 0;
        if (h > 0)
            on = 1;
        sub_0801D3C8(o, 7, 0);
        sub_0801D400(o, 7, on);
        sub_0801D438(o, 7);
    } else if (arg[2] == 1) {
        sub_0801D3C8(o, 7, 0);
        sub_0801D400(o, 7, 0);
        sub_0801D438(o, 7);
    } else if (arg[2] == 2) {
        sub_0801D3C8(o, 7, 0);
        sub_0801D400(o, 7, 1);
        sub_0801D438(o, 7);
    }
    *(void **)(o + 0x254) = *(void **)(sub_0801D4DC(o, 1) + 0x24);
    if (*(void **)(o + 0x254) == D_080E8678)
        *(void **)(o + 0x254) = 0;
    sub_0801D3A0(o, sub_0801D3AC(o) - arg[0]);
    if (sub_0801D3AC(o) > 0) {
        t = D_080DA3E8;
        *(s32 *)(o + 0x1DC) = D_020071FC + t;
        sub_08030308(o, t, D_082D1C04);
    }
    *(s32 *)(o + 0x1E4) = 6;
}
