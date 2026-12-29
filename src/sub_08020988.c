extern void memset(void *, s32, s32);
extern void setInterpPosition(s32, void *);
extern void sub_0801D8A4(void *);
void sub_08020988(u8 *o) {
    u8 buf[0xC];
    memset(buf, 0, 0xC);
    setInterpPosition(*(s32 *)(o + 0x1BC), buf);
    sub_0801D8A4(o);
}
