struct S6888 { s32 x0; s32 arr[33]; s32 x88; u8 x8C; };
extern struct S6888 *D_02006888;
void sub_08000AD0(void);
void sub_080368CC(void (*)(void));
void sub_08036890(void (*)(void));
void sub_080368EC(void);

void sub_08000B28(void) {
    if (D_02006888 != NULL && D_02006888->x8C != 0)
        sub_080368CC(sub_08000AD0);
}

void sub_08000B4C(void) {
    if (D_02006888 != NULL && D_02006888->x8C != 0) {
        sub_08036890(sub_08000AD0);
        sub_080368EC();
    }
}
