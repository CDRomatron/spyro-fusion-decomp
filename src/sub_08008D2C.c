extern s32 countTypeEObjectInstances(void *);
extern void formatString(s32 *, s32, s32, s32);
extern void setTextLabelText(void *, s32 *);
extern void sub_0802B324(void *);
extern void sub_08028A88(void *);
extern u8 D_0803CB54[];

void sub_08008D2C(u8 *o) {
    s32 buf[0x10];
    s32 d = *(s32 *)(o + 0x194) - countTypeEObjectInstances(o);
    if (*(s32 *)(o + 0x190) != d) {
        *(s32 *)(o + 0x190) = d;
        formatString(buf, (s32)&D_0803CB54, d, *(s32 *)(o + 0x194));
        setTextLabelText(o + 0x40, buf);
    }
    sub_0802B324(o + 0x168);
    sub_08028A88(o);
}
