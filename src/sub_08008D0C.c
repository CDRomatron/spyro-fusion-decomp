extern s32 sub_0802B3F4(u8 *);
extern s32 drawTextLabel(u8 *);
extern void sub_08028DBC(u8 *);

void sub_08008D0C(u8 *o) {
    sub_0802B3F4(o + 0x168);
    drawTextLabel(o + 0x40);
    sub_08028DBC(o);
}
