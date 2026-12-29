extern void drawScreenObjects(u8 *);
static inline void Call(u8 *p) {
    u8 *q = *(u8 **)p;
    s16 off = *(s16 *)(q + 0x18);
    (*(void (**)(u8 *))(q + 0x1C))(p + off);
}
void sub_080296D0(u8 *o) {
    Call(*(u8 **)(o + 0x3C));
    Call(*(u8 **)(o + 0x38));
    Call(*(u8 **)(o + 0x44));
    Call(*(u8 **)(o + 0x40));
    drawScreenObjects(o);
}
