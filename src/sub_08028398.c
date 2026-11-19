extern void sub_080187D8(void);
extern void sub_0803B2F0(void *, void *, s32);
void sub_08022ED8(u8 *arg0) {
    sub_080187D8();
    *(s32 *)(arg0 + 0x74) = *(s32 *)(arg0 + 0x20);
    *(s32 *)(arg0 + 0x78) = *(s32 *)(arg0 + 0x24);
    sub_0803B2F0(arg0 + 0x74, arg0 + 0x88, 1);
}

extern void sub_08000278(void *, s32);
extern void sub_0802FC68(void *);
void sub_08028398(u8 *arg0) {
    u8 *t2;
    u8 *t1;
    t2 = *(u8 **)(arg0 + 0x1F8);
    if (t2 != NULL && arg0[0x1F0] != 0) {
        t1 = *(u8 **)t2;
        sub_08000278(t2 + *(s16 *)(t1 + 0x18), *(s32 *)(t1 + 0x1C));
    }
    sub_0802FC68(arg0);
}

void sub_0801D59C(void **arg0) {
    u8 *q = *(u8 **)arg0 + 0x148;
    sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4));
}

extern s32 sub_0800D92C(void);
extern s32 sub_0800D94C(u8 *);
extern void sub_0801D51C(u8 *);
extern void sub_0801D548(u8 *);
void sub_0801D574(u8 *arg0) {
    if ((sub_0800D92C() << 24) != 0)
        sub_0801D548(arg0);
    if ((sub_0800D94C(arg0) << 24) != 0)
        sub_0801D51C(arg0);
}
