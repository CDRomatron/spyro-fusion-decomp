extern void sendGameMessage(u32);
extern void sub_08019870(u8 *);
static inline void Call(u8 *p) {
    u8 *q = *(u8 **)p;
    s16 off = *(s16 *)(q + 0x10);
    (*(void (**)(u8 *))(q + 0x14))(p + off);
}
void sub_08008A7C(u8 *o) {
    if (*(s32 *)(o + 0x44) <= 0) sendGameMessage(0x0805DB68);
    Call(*(u8 **)(o + 0x38));
    Call(*(u8 **)(o + 0x3C));
    Call(*(u8 **)(o + 0x40));
    sub_08019870(o);
}
