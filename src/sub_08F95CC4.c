void sub_08F98E2C(void);
extern u8 D_030006EC;
void sub_08F95CC4(void) {
    if (D_030006EC != 0) sub_08F98E2C();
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
