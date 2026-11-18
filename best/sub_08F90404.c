u8 sub_08F9755C(void *, void *, s32);
void sub_08F90D30(u8 *, u8 *);

void sub_08F90404(u8 *a, u8 *b) {
    if (sub_08F9755C(a + 4, b + 4, 0x1800))
        sub_08F90D30(a, b);
}
