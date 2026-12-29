struct Rect { s32 x, y, w, h; Rect(s32 ax, s32 ay, s32 aw, s32 ah) { x = ax; y = ay; w = aw; h = ah; } };
struct View { void *vt; u8 pad[0x24]; };
struct LevelInfo { u8 *name; s32 a, b; };
struct Menu {
    u8 pad[0x68];
    s32 f68;
    u8 pad6C[0x10];
    s32 f7C;
    s32 f80;
    u32 f84;
};

extern "C" {
extern u8 gButtonPromptFont[], gMessageFont[], gBaseObjectVtable[];
extern u8 D_0805F188[], D_0805F18C[], D_0805F190[], D_0805F194[], D_0805F19C[];
extern u8 gTextYouDidIt[], gTextBetterLuckNextTime[], gTextGemCount[], gTextBack[], D_080D276C[], gTextCard[];
extern LevelInfo gTradingCards[];

void drawScreenObjects(void *);
void initTextWriter(View *);
void sub_0802AE98(Menu *);
void sub_0802AEE8(Menu *);
void sub_0802AF34(Menu *, u8 *, Rect, void *, void *);
u8 *getLocalizedString(void *);
void formatString(u8 *, u8 *, ...);
void sub_0802A8F4(Menu *o);
}

void sub_0802A8F4(Menu *o)
{
    View v;

    initTextWriter(&v);
    switch (o->f84) {
    case 0:
    case 1:
        sub_0802AF34(o, getLocalizedString(D_080D276C), Rect(0x28, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
    case 2:
        sub_0802AEE8(o);
        sub_0802AE98(o);
        sub_0802AF34(o, D_0805F18C, Rect(0x30, 0x58, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        break;
    case 3: {
        sub_0802AF34(o, getLocalizedString(gTextYouDidIt), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F190);
        u8 buf[0x30];
        formatString(buf, D_0805F194, getLocalizedString(gTradingCards[o->f68].name), getLocalizedString(gTextCard));
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), gMessageFont, D_0805F190);
        formatString(buf, D_0805F19C, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        break;
    }
    case 4: {
        sub_0802AEE8(o);
        sub_0802AF34(o, getLocalizedString(gTextYouDidIt), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F190);
        u8 buf[0x40];
        formatString(buf, getLocalizedString(gTextGemCount), o->f7C);
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), gMessageFont, D_0805F190);
        formatString(buf, D_0805F19C, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        break;
    }
    case 5: {
        sub_0802AE98(o);
        sub_0802AF34(o, getLocalizedString(gTextYouDidIt), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F190);
        u8 buf[0x40];
        formatString(buf, getLocalizedString(gTextGemCount), o->f80);
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), gMessageFont, D_0805F190);
        formatString(buf, D_0805F19C, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        break;
    }
    case 6: {
        sub_0802AF34(o, D_0805F18C, Rect(0x30, 0x58, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        sub_0802AF34(o, getLocalizedString(gTextBetterLuckNextTime), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F190);
        u8 buf[0x20];
        formatString(buf, D_0805F19C, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F188);
        break;
    }
    case 7:
        break;
    }
    drawScreenObjects(o);
    v.vt = gBaseObjectVtable;
}
