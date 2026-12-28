extern s32 sub_08014F20(void);
extern s32 sub_08014E0C(void);
extern s32 sub_08014E08(void);
extern s32 sub_08014898(s32, s32, s32);
extern s32 sub_08014DFC(void);
extern s32 sub_08014BD0(void);
extern void sub_08014DA4(s32, s32);
extern void sub_08013D40(s32);
extern void sub_08013728(s32, s32, s32);

void sub_08013F68(s32 arg0) {
    s32 a, b, c;

    sub_08014F20();
    a = sub_08014E0C();
    sub_08014F20();
    b = sub_08014E08();
    c = sub_08014898(sub_08014F20(), a, b);
    sub_08014F20();
    if (sub_08014DFC() == 0) {
        if (((u32)(c - 6) <= 5U) || (c == 0xE)) {
            sub_08013D40(arg0);
            return;
        }
        sub_08014F20();
        if (sub_08014DFC() == 0) {
            s32 d = sub_08014F20();
            sub_08014F20();
            sub_08014DA4(d, sub_08014BD0());
            sub_08013728(arg0, 0x02008FD8, 0x0805DB50);
            return;
        } else {
            sub_08013728(arg0, 0x02008FD8, 0x0805DBA4);
            return;
        }
    }
    sub_08013D40(arg0);
}
