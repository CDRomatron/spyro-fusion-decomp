extern s32 sub_080149B0(s32, s32);
extern void sub_080149BC(s32, s32);
extern s32 sub_08014E08(s32);
extern s32 sub_08014E0C(s32);
extern s32 sub_08014F20(void);
extern void sub_0801B5F8(void *);
extern s32 sub_08031578(s32);
extern void sub_0803BC14(void *, void *, s32);
extern void sub_0803BCFC(void *, s32, s32);

struct S { s32 a, b, c; };

void sub_08028B18(void) {
    struct S s[5];
    s32 r7, r6;

    r7 = sub_08014E0C(sub_08014F20());
    r6 = sub_08014E08(sub_08014F20());
    if ((u8)sub_080149B0(sub_08014F20(), 0) == 0 && r7 == 0 && r6 == 1) {
        sub_080149BC(sub_08014F20(), 0);
        sub_0803BCFC(&s[2], 0, 0xC);
        s[2].b = 5;
        s[2].c = sub_08031578(2);
        sub_0803BC14(&s[1], &s[2], 0xC);
        sub_0803BC14(&s[0], &s[1], 0xC);
        sub_0801B5F8(&s[0]);
    }
    if ((u8)sub_080149B0(sub_08014F20(), 1) == 0 && r7 == 1 && r6 == 0) {
        u8 *p18, *p24;
        sub_080149BC(sub_08014F20(), 1);
        p18 = (u8 *)&s[2];
        p24 = (u8 *)&s[3];
        sub_0803BCFC(p24, 0, 0xC);
        s[3].b = 5;
        s[3].c = sub_08031578(0x15);
        sub_0803BC14(&s[0], p24, 0xC);
        sub_0803BC14(p18, &s[0], 0xC);
        sub_0801B5F8(p18);
    }
    if ((u8)sub_080149B0(sub_08014F20(), 2) == 0 && r7 == 2 && r6 == 0) {
        u8 *p18, *p24, *p30;
        sub_080149BC(sub_08014F20(), 2);
        p18 = (u8 *)&s[2];
        p30 = (u8 *)&s[4];
        sub_0803BCFC(p30, 0, 0xC);
        s[4].b = 5;
        s[4].c = sub_08031578(0x29);
        p24 = (u8 *)&s[3];
        sub_0803BC14(p24, p30, 0xC);
        sub_0803BC14(p18, p24, 0xC);
        sub_0801B5F8(p18);
    }
}
