/* ---- sub_08F7207C ---- */
void sub_08F71D6C(void *, s32, s32, s32, s32);
void *sub_08F7207C(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o, a, b, c, d);
    *(u32 *)o = 0x03000D7C;
    *(u32 *)((u8 *)o + 0x14) = 0;
    return o;
}

/* ---- sub_08008EC0 ---- */
s32 divide(s32, s32);
u16 sub_08008EC0(u16 arg0) {
    s32 v, g, b, s;
    s = arg0 & 0x1F;
    s += (arg0 & 0x3E0) >> 5;
    s += (arg0 & 0x7F00) >> 10;
    v = divide(s, 3);
    g = v;
    if (v < 0) g = v + 7;
    g = v + (g >> 3);
    b = v;
    if (v < 0) b = v + 3;
    b = v + (b >> 2);
    if (g > 0x1F) g = 0x1F;
    if (b > 0x1F) b = 0x1F;
    return (u16)((v << 0xA) | (b << 5) | g);
}

/* ---- sub_08008D7C ---- */
extern u8 D_0803CB54[];
void sub_0802E5E0(void);
void getGameProgress(void);
s32 getGemCount(void);
s32 countTypeEObjectInstances(void *);
void formatString(void);
void setTextLabelText(void *, void *);
void sub_08008D7C(u8 *o) {
    s32 buf[0x10];
    sub_0802E5E0();
    getGameProgress();
    *(s32 *)(o + 0x198) = getGemCount();
    *(s32 *)(o + 0x194) = countTypeEObjectInstances(o);
    ((void (*)(void *, void *, s32))formatString)(buf, D_0803CB54, *(s32 *)(o + 0x190));
    setTextLabelText(o + 0x40, buf);
}

/* ---- sub_08008D2C ---- */
void sub_0802B324(void *);
void sub_08028A88(void *);
void sub_08008D2C(u8 *o) {
    s32 buf[0x10];
    s32 d = *(s32 *)(o + 0x194) - countTypeEObjectInstances(o);
    if (*(s32 *)(o + 0x190) != d) {
        *(s32 *)(o + 0x190) = d;
        ((void (*)(void *, void *, s32, s32))formatString)(buf, D_0803CB54, d, *(s32 *)(o + 0x194));
        setTextLabelText(o + 0x40, buf);
    }
    sub_0802B324(o + 0x168);
    sub_08028A88(o);
}
