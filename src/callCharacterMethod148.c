extern s32 sub_0800D92C(void);
extern s32 isOnGround(u8 *);
extern void sub_0801D51C(u8 *);
extern void sub_0801D548(u8 *);
void sub_0801D574(u8 *arg0) {
    if ((sub_0800D92C() << 24) != 0)
        sub_0801D548(arg0);
    if ((isOnGround(arg0) << 24) != 0)
        sub_0801D51C(arg0);
}

extern void sub_08000278(void *, s32);
void callCharacterMethod148(void **arg0) {
    u8 *q = *(u8 **)arg0 + 0x148;
    sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4));
}
