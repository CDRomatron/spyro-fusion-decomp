void sub_08037FE0(void);
extern u8 D_02000EC8;
void sub_08029D60(void) {
    if (D_02000EC8 != 0) sub_08037FE0();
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
