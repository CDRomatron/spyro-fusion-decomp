#ifdef __cplusplus
extern "C" {
struct Vec { s32 x, y; };
struct Rect { Vec pos; s32 w, h;
    Rect(s32 a, s32 b, s32 c, s32 d) { pos.x = a; pos.y = b; w = c; h = d; }
    Rect(s32 a, s32 b) { pos.x = a; do { pos.y = b; } while (0); w = 0xF0; h = 0xA0; } };
struct VBase { virtual void v1(); virtual void v2(); virtual void v3(); };
struct VEnt : VBase { Vec pos; };
struct EntList { s32 f0; VEnt **items; s32 f8; s32 count; VEnt *at(s32 i) { return items[i]; } s32 size() const { return count; } };
struct Menu {
    u8 pad0[0x34]; s32 sel; u8 pad38[4]; EntList *list; u8 pad40[4]; VEnt *cursor;
    u8 pad48[0x14]; s32 textIdx[3]; s32 owned[3]; char name[8]; u32 mode;
};
struct TextEntry { void *text; s32 a, b; };
extern char gButtonPromptFont[], D_020071CC[], gBaseObjectVtable[];
extern char D_0803CA74[], D_0803CA78[], D_0803CA7C[], D_0803CA80[], D_0803CA84[], D_0803CA88[];
extern TextEntry gTradingCards[];
extern char D_080D2754[], gTextBack[], D_080D2760[], D_080D2764[];
struct Obj { void *vtbl; u8 pad[0x124]; ~Obj() { vtbl = gBaseObjectVtable; } Obj() {} };
char *getLocalizedString(void *);
void sub_08006C2C(Menu *, char *, Rect, void *, void *);
void drawScreenObjects(Menu *);
void initPrefixedTextLabel(Obj *, void *, const Vec &, void *, void *);
void sub_0802D17C(Obj *, const Vec &);
void sub_0802D15C(Obj *, const Rect &);
int formatString(char *, const char *, ...);
#define DRAW(o, s, x, y, f, c) sub_08006C2C(o, s, Rect(x, y, 0xF0, 0xA0), f, c)
void sub_080067F0(Menu *o)
{
    DRAW(o, o->name, 0x20, 3, gButtonPromptFont, D_0803CA74);
    switch (o->mode) {
    case 0:
        break;
    case 1:
        DRAW(o, getLocalizedString(gTextBack), 3, 0x8C, gButtonPromptFont, D_0803CA74);
        DRAW(o, getLocalizedString(D_080D2754), 3, 0x8C, gButtonPromptFont, D_0803CA78);
        if (o->owned[o->sel])
            DRAW(o, getLocalizedString(gTradingCards[o->textIdx[o->sel]].text), 0, 0x20, gButtonPromptFont, D_0803CA7C);
        else
            DRAW(o, getLocalizedString(gTradingCards[o->textIdx[o->sel]].text), 0, 0x20, D_020071CC, D_0803CA7C);
        break;
    case 2: {
        char buf[32];
        formatString(buf, D_0803CA80, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        DRAW(o, buf, 3, 0x8C, gButtonPromptFont, D_0803CA78);
        DRAW(o, getLocalizedString(D_080D2760), 0, 0x20, gButtonPromptFont, D_0803CA7C);
        break;
    }
    case 3: {
        char buf[32];
        formatString(buf, D_0803CA80, getLocalizedString(gTextBack));
        buf[0] = 0x84;
        DRAW(o, buf, 3, 0x8C, gButtonPromptFont, D_0803CA78);
        DRAW(o, getLocalizedString(D_080D2764), 0, 0x20, gButtonPromptFont, D_0803CA7C);
        break;
    }
    case 4:
        break;
    }
    Vec zero = {0, 0};
    Obj obj;
    initPrefixedTextLabel(&obj, D_0803CA84, zero, gButtonPromptFont, D_0803CA74);
    for (s32 i = 0; i < o->list->size(); i++) {
        VEnt *e = o->list->at(i);
        e->v3();
        s32 a = e->pos.x;
        s32 x = a + 4;
        s32 b = e->pos.y;
        s32 y = b + 0x14;
        Vec v = {0, 0};
        v.x = x; v.y = y;
        Rect r(x, y, 0xF0, 0xA0);
        sub_0802D17C(&obj, v);
        sub_0802D15C(&obj, r);
        char buf[32];
        char *s = buf;
        formatString(s, D_0803CA88, o->owned[i]);
        v.x = a - 4; v.y = b + 0x1C;
        o->cursor->pos = v;
        if (o->owned[i]) {
            sub_08006C2C(o, s, Rect(x, y), gButtonPromptFont, D_0803CA74);
            o->cursor->v3();
        }
    }
    drawScreenObjects(o);
}
}
#else
void sub_080067F0(void *o) {}
#endif
