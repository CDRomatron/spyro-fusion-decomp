extern void sub_0802AF90(void *);
extern void sub_08019870(void *);
extern s32 getLocalizedString(s32 **);
extern void formatString(void *, void *, s32, s32, ...);
extern void setTextLabelText(void *, void *);
extern u8 D_0805E3B0[];
extern u8 D_0805E3B8[];
extern u8 D_0805E3C8[];
extern u8 D_0805E3CC[];
extern u8 D_0805E3EC[];
extern u8 D_080D2CA8[];
extern u8 D_080D2CC0[];

static inline u8 *Base(void) { return D_0805E3EC; }

void sub_08021CF8(u8 *o) {
    u8 buf[0x40];
    void *f1;
    s32 a, b, c;
    sub_0802AF90(o + 0x50);
    sub_08019870(o);
    f1 = D_0805E3B0;
    a = getLocalizedString((s32 **)D_080D2CA8);
    b = getLocalizedString(*(s32 **)(Base() + *(s32 *)(o + 0x38) * 4));
    formatString(buf, f1, a, b);
    setTextLabelText(*(void **)(o + 0x8C), buf);
    c = getLocalizedString((s32 **)D_080D2CC0);
    formatString(buf, D_0805E3B8, c, D_0805E3C8,
        *(s32 *)(o + 0x38) > 0 ? (void *)D_0805E3C8 : (void *)D_0805E3CC,
        *(s32 *)(o + 0x38) > 1 ? (void *)D_0805E3C8 : (void *)D_0805E3CC,
        *(s32 *)(o + 0x38) > 2 ? (void *)D_0805E3C8 : (void *)D_0805E3CC,
        *(s32 *)(o + 0x38) > 3 ? (void *)D_0805E3C8 : (void *)D_0805E3CC);
    setTextLabelText(*(void **)(o + 0x90), buf);
}
