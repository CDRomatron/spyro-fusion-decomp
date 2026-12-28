s32 sub_08029C8C(void);
void sub_08029C10(s32, s32);
void sub_08029CA8(void) {
    s32 t = sub_08029C8C();
    if (t != 0) sub_08029C10(t, 3);
}

void sub_08037FE0(void);
extern u8 D_02000EC8;
void sub_08029D60(void) {
    if (D_02000EC8 != 0) sub_08037FE0();
}

void sub_08038BE8(void);
extern u32 D_080D94A0;
void sub_08029BE0(u32 *o) {
    s32 v = 0;
    if (o[0] == 0) v = 1;
    if (v == 0) {
        o[0] = v;
        sub_08038BE8();
        D_02000EC8 = v;
        o[1] = D_080D94A0;
    }
}

void sub_080368EC(void);
void sub_08038100(void);
void sub_080388DC(void);
void sub_08029BBC(u32 *o) {
    s32 v = 0;
    if (*o == 1) v = 1;
    if (v != 0) {
        *o = 2;
        sub_080368EC();
        sub_08038100();
        sub_080388DC();
    }
}
