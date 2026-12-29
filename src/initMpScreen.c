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

extern void initMenu(void *, s32);
extern void sub_08008948(void *, s32);
extern u8 D_02001FB0[];
void *sub_08008B2C(void *o, s32 a) {
    initMenu(o, 0x080D8304);
    *(u32 *)o = (u32)&D_02001FB0;
    *(u32 *)((u8 *)o + 0x38) = 0;
    *(u32 *)((u8 *)o + 0x40) = 0;
    *(u32 *)((u8 *)o + 0x44) = 0x3C;
    sub_08008948(o, a);
    return o;
}

extern s32 sub_0802B3F4(u8 *);
extern s32 drawTextLabel(u8 *);
extern void sub_08028DBC(u8 *);
void sub_08008D0C(u8 *o) {
    sub_0802B3F4(o + 0x168);
    drawTextLabel(o + 0x40);
    sub_08028DBC(o);
}

extern void sub_08F78DB8(void);
extern s32 sub_08F6B248(s32, u8);
extern u8 D_03000CB4[];
u8 *initMpScreen(u8 *o) {
    sub_08F78DB8();
    *(u32 *)o = (u32)&D_03000CB4;
    *(u32 *)(o + 0x14) = sub_08F6B248(3, 0);
    *(u32 *)(o + 4) = 0;
    *(u8 **)(o + 8) = o + 4;
    *(u8 **)(o + 0xC) = o + 4;
    *(u8 *)(o + 0x10) = 0;
    return o;
}
