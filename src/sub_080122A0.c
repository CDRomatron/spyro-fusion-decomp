extern s32 sub_0800E40C(void *);
extern void sub_0801B2A4(void *, s32);
extern void sub_0801B2F4(void *, s32);

void sub_080122A0(u8 *a, s32 b) {
    s32 v = sub_0800E40C(*(void **)(a + 4));
    sub_0801B2A4(*(void **)(a + 4), b);
    sub_0801B2F4(*(void **)(a + 8), v);
}
