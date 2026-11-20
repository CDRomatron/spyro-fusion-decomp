extern s32 sub_08008B68(void *);
extern void sub_08036D90(s32 *, s32, s32, s32);
extern void sub_0802D18C(void *, s32 *);
extern void sub_0802B324(void *);
extern void sub_08028A88(void *);
extern u8 D_0803CB54[];

void sub_08008D2C(u8 *o) {
    s32 buf[0x10];
    s32 d = *(s32 *)(o + 0x194) - sub_08008B68(o);
    if (*(s32 *)(o + 0x190) != d) {
        *(s32 *)(o + 0x190) = d;
        sub_08036D90(buf, (s32)&D_0803CB54, d, *(s32 *)(o + 0x194));
        sub_0802D18C(o + 0x40, buf);
    }
    sub_0802B324(o + 0x168);
    sub_08028A88(o);
}
