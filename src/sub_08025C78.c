extern s32 getGameProgress(void);
extern s32 getCurrentWorld(u8 *);
extern void *sub_08014D6C(void *, s32);
extern s32 getSelectedMenuButton(u8 *);
extern void sub_08019870(u8 *);
extern s32 sub_08025DA0(u8 *);
extern void setTextLabelText(u8 *, s32);
extern s32 getLocalizedString(s32 **);
extern u8 gWorlds[];
extern u8 D_080D295C[];
extern u8 D_080D2960[];
extern u8 D_080D2964[];

void sub_08025C78(u8 *o) {
    s32 v38, a, b, str, sel;
    v38 = *(s32 *)(o + 0x38);
    a = getGameProgress();
    b = getCurrentWorld((u8 *)getGameProgress());
    str = getLocalizedString((s32 **)*(s32 **)sub_08014D6C((void *)a, b));
    setTextLabelText((u8 *)v38, str);
    sel = getSelectedMenuButton(o);
    switch (sel) {
    case 0:
        setTextLabelText((u8 *)*(s32 *)(o + 0x3C), getLocalizedString((s32 **)D_080D295C));
        break;
    case 1:
        setTextLabelText((u8 *)*(s32 *)(o + 0x3C), getLocalizedString((s32 **)D_080D2960));
        break;
    case 2:
        setTextLabelText((u8 *)*(s32 *)(o + 0x3C), getLocalizedString((s32 **)D_080D2964));
        break;
    default: {
        s32 v3C, b2, c, str2, off;
        u32 ptr, base;
        v3C = *(s32 *)(o + 0x3C);
        b2 = getCurrentWorld((u8 *)getGameProgress());
        c = sub_08025DA0(o);
        base = (u32)gWorlds;
        off = b2 * 12;
        base += 4;
        ptr = *(u32 *)(base + off);
        str2 = getLocalizedString((s32 **)*(u32 *)(ptr + c * 36));
        setTextLabelText((u8 *)v3C, str2);
        break;
    }
    }
    sub_08019870(o);
}
