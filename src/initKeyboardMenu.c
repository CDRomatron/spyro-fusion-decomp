typedef struct { s32 x; s32 y; } Vec2;
typedef struct { u8 pad[8]; Vec2 origin; s32 step; } KbLayout;
extern KbLayout D_080D81C4;
extern u8 D_02002CC8[];
extern u8 D_0805DEFC[];
typedef struct {
    void *vt;
    u8 pad04[0x38 - 0x04];
    char *text;
    char *textEnd;
    s32 textLen;
} Keyboard;
void initMenu(Keyboard *o, KbLayout *l);
u8 *getKeyboardKeyLabel(s32 i);
void *allocateObject(s32 size);
char *sub_08036DAC(s32 size);
void *sub_080199E8(void *mem, u8 *text, Vec2 *pos, s32 f);
void sub_0802D198(void *a, void *b);
void *getMenuButtons(Keyboard *o);
void *getMenuTitle(Keyboard *o);
void appendToObjectList(void *a, void *b);
char *getTextLabelString(void *a);
s32 stringLength(char *s);
void copyString(char *d, char *s);
void setTextLabelText(void *a, char *s);
void selectMenuButton(Keyboard *o, s32 a);

static inline u8 *KeyLabel(s32 col, s32 rowBase)
{
    return getKeyboardKeyLabel(col + rowBase);
}

/**
 * Initializes the on-screen keyboard menu: builds the 4x8 grid of key buttons from the layout,
 * copies the title text into an editable buffer, and selects the first key.
 */
void *initKeyboardMenu(Keyboard *o)
{
    s32 rowIndex, col, rowBase;
    s32 step;
    void *win;
    u8 *label;
    char *text;

    initMenu(o, &D_080D81C4);
    o->vt = D_02002CC8;
    {
        Vec2 pos = {0, 0};
        s32 x0;
        pos.x = D_080D81C4.origin.x;
        pos.y = D_080D81C4.origin.y;
        rowIndex = 0;
        x0 = pos.x;
        do
        {
            pos.x = x0;
            col = 0;
            rowBase = rowIndex * 8;
            do
            {
                label = KeyLabel(col, rowBase);
                win = sub_080199E8(allocateObject(0x134), label, &pos, 0);
                sub_0802D198(win, D_0805DEFC);
                appendToObjectList(getMenuButtons(o), win);
                pos.x = pos.x + D_080D81C4.step;
                step = D_080D81C4.step;
                label = KeyLabel(col + 1, rowBase);
                win = sub_080199E8(allocateObject(0x134), label, &pos, 0);
                sub_0802D198(win, D_0805DEFC);
                appendToObjectList(getMenuButtons(o), win);
                pos.x += step;
                col += 2;
            } while (col <= 7);
            pos.y += step;
            rowIndex++;
        } while (rowIndex <= 3);
    }
    text = sub_08036DAC(stringLength(getTextLabelString(getMenuTitle(o))) + 1);
    o->text = text;
    copyString(text, getTextLabelString(getMenuTitle(o)));
    setTextLabelText(getMenuTitle(o), o->text);
    o->textEnd = o->text + stringLength(o->text) - 10;
    o->textLen = 0;
    selectMenuButton(o, 0);
    return o;
}
