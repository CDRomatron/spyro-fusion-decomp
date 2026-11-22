extern void sub_0802FC68(void *);
extern u8 sub_0800DC50(void *);
extern void sub_0803BCFC(void *, s32, s32);
extern void sub_0803BC14(void *, void *, s32);
extern void sub_08036DA4(s32);
extern s32 D_02000008;
extern s32 D_0200000C;
extern u8 D_02000010[];
extern u8 D_02000C94[];
extern u8 D_02006954[];
extern u8 D_0805D9D8[];
extern u8 D_08291D5C[];

void sub_080099DC(u8 *arg0) {
    if (arg0[0x1DD] != 0) {
        sub_0802FC68(arg0);
    }
}

u8 sub_080099C0(void *arg0, s32 *arg1) {
    if (arg1[1] == 0x27) {
        return 1;
    }
    return sub_0800DC50(arg0);
}

struct Init9944 {
    void *a;
    s32 b;
    s32 c;
    void *d;
    void *e;
    void *f;
};

void sub_08009944(void) {
    struct Init9944 s;
    u8 *dst = D_02006954;
    sub_0803BCFC(&s, 0, 0x18);
    s.a = D_08291D5C;
    s.b = D_02000008;
    s.c = D_0200000C;
    s.d = D_0805D9D8;
    s.e = D_02000010;
    s.f = D_02000C94;
    sub_0803BC14(dst, &s, 0x18);
}

void sub_08009A80(s32 *arg0) {
    if (*arg0 != 0) {
        sub_08036DA4(*arg0);
    }
    *arg0 = 0;
}
