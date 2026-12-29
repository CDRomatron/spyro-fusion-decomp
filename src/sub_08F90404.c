u8 mpIsWithinDistance(void *, void *, s32);
void sub_08F90D30(void *, void *);
void sub_08F90404(void *a, void *b) {
    if (mpIsWithinDistance((u8 *)a + 4, (u8 *)b + 4, 0x1800))
        sub_08F90D30(a, b);
}
