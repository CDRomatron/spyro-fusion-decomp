u8 mpIsWithinDistance(void *, void *, s32);
void handleMpPaddleContact(void *, void *);
void sub_08F90404(void *a, void *b) {
    if (mpIsWithinDistance((u8 *)a + 4, (u8 *)b + 4, 0x1800))
        handleMpPaddleContact(a, b);
}
