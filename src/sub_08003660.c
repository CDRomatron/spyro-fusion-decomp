extern void sub_0801B5F8(void *);
extern const u8 D_0805DC28[];

void sub_080035BC(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x2E8) == 0x1E) {
        sub_0801B5F8((void *)&D_0805DC28);
    }
}

extern void sub_0802B3F4(u8 *);
extern void sub_0802D1B0(u8 *);
extern void sub_08024AB4(u8 *);

void sub_0800363C(u8 *arg0) {
    sub_0802B3F4(arg0 + 0x414);
    sub_0802D1B0(arg0 + 0x2EC);
    sub_08024AB4(arg0);
}

extern void sub_08036D90(void *, void *, s32, s32);
extern void sub_0802D18C(u8 *, void *);
extern void sub_0802B324(u8 *);
extern void sub_08024B10(u8 *);
extern const u8 D_0803C91C[];

void sub_08003660(u8 *arg0) {
    u32 sp[16];
    sub_08036D90(sp, (void *)&D_0803C91C, *(s32 *)(arg0 + 0x2E8), 0x1E);
    sub_0802D18C(arg0 + 0x2EC, sp);
    sub_0802B324(arg0 + 0x414);
    sub_08024B10(arg0);
}
