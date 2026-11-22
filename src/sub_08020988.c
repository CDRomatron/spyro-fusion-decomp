extern void sub_0803BCFC(void *, s32, s32);
extern void sub_0800032C(s32, void *);
extern void sub_0801D8A4(void *);
void sub_08020988(u8 *o) {
    u8 buf[0xC];
    sub_0803BCFC(buf, 0, 0xC);
    sub_0800032C(*(s32 *)(o + 0x1BC), buf);
    sub_0801D8A4(o);
}
