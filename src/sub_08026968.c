extern "C" {
struct Rect { s32 x, y, w, h; Rect(s32 a, s32 b, s32 c, s32 d) : x(a), y(b), w(c), h(d) {} };
struct VEnt { virtual void v1(); virtual void v2(); virtual void v3(); };
struct ItemList { s32 f0; VEnt **items; s32 f8; s32 count; VEnt *at(s32 i) { return items[i]; } s32 size() const { return count; } };
struct Entry12 { void *name; s32 a, b; };
struct Scr { u8 p0[0x50]; ItemList *list; u8 p54[0xC]; s32 f60; s32 f64; u32 mode; s32 f6C; s32 f70; s32 f74; };
extern char gTextYouDidIt[], gTextBetterLuckNextTime[], gTextGemCount[], gTextBack[], gTextCard[];
extern char gMessageFont[], gButtonPromptFont[];
extern char D_0805F028[], D_0805F02C[], D_0805F034[], D_0805F038[];
extern Entry12 gTradingCards[];
void drawScreenObjects(Scr *o);
void sub_08026CE0(Scr *o, char *s, Rect r, void *a, void *b);
char *getLocalizedString(void *id);
void formatString(char *buf, const char *fmt, ...);

void sub_08026968(Scr *o) {
    switch (o->mode) {
    case 0: case 1: case 2: case 3: case 4: case 8:
        break;
    case 5: {
        sub_08026CE0(o, getLocalizedString(gTextYouDidIt), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F028);
        char buf[64];
        formatString(buf, D_0805F02C, getLocalizedString(gTradingCards[o->f64].name), getLocalizedString(gTextCard));
        sub_08026CE0(o, buf, Rect(0, 0x40, 0xF0, 0xA0), gMessageFont, D_0805F028);
        formatString(buf, D_0805F034, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_08026CE0(o, buf, Rect(3, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F038);
        break;
    }
    case 6: {
        sub_08026CE0(o, getLocalizedString(gTextYouDidIt), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F028);
        char buf[64];
        formatString(buf, getLocalizedString(gTextGemCount), o->f60);
        sub_08026CE0(o, buf, Rect(0, 0x40, 0xF0, 0xA0), gMessageFont, D_0805F028);
        formatString(buf, D_0805F034, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_08026CE0(o, buf, Rect(3, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F038);
        break;
    }
    case 7: {
        sub_08026CE0(o, getLocalizedString(gTextBetterLuckNextTime), Rect(0, 0x20, 0xF0, 0xA0), gMessageFont, D_0805F028);
        char buf[32];
        formatString(buf, D_0805F034, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        sub_08026CE0(o, buf, Rect(3, 0x8C, 0xF0, 0xA0), gButtonPromptFont, D_0805F038);
        break;
    }
    }
    o->list->at(o->f70)->v3();
    for (s32 i = 0; i < o->list->size(); i++) {
        if (i != o->f70 && i != o->f74)
            o->list->at(i)->v3();
    }
    o->list->at(o->f74)->v3();
    drawScreenObjects(o);
}
}
