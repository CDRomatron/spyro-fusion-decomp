extern s32 sub_08014F20(void);
extern s32 sub_08014DFC(void);
extern void sub_08014848(void);
extern s32 sub_080191F4(void);
extern void sub_080226D4(s32, s32);
extern void sub_08018F98(void);
extern s32 sub_08014E08(void);
extern s32 sub_08014BD0(void);
extern void sub_08014DA4(s32, s32);
extern void sub_08012E40(s32);
extern void sub_08012C78(s32);
extern void sub_08012ED8(s32);

void sub_08013ED0(s32 a) {
    s32 r4;
    sub_08014F20();
    if (sub_08014DFC() == 0) {
        sub_08014F20();
        sub_08014848();
        r4 = sub_080191F4();
        sub_080226D4(r4, sub_08014F20());
        sub_08018F98();
        sub_08014F20();
        r4 = sub_08014E08();
        sub_08014F20();
        if (r4 == sub_08014BD0()) {
            sub_08012E40(a);
            return;
        }
        r4 = sub_08014F20();
        sub_08014F20();
        sub_08014DA4(r4, sub_08014BD0());
        sub_08012C78(a);
        return;
    }
    sub_08012ED8(a);
}
