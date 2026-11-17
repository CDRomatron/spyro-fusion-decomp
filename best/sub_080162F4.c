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
void sub_080192B8(Keyboard *o, KbLayout *l);
u8 *sub_08016528(s32 i);
void *sub_08036DBC(s32 size);
char *sub_08036DAC(s32 size);
void *sub_080199E8(void *mem, u8 *text, Vec2 *pos, s32 f);
void sub_0802D198(void *a, void *b);
void *sub_08019804(Keyboard *o);
void *sub_08019808(Keyboard *o);
void sub_0801B2F4(void *a, void *b);
char *sub_0802D170(void *a);
s32 sub_0803BE40(char *s);
void sub_0803BDF4(char *d, char *s);
void sub_0802D18C(void *a, char *s);
void sub_08019650(Keyboard *o, s32 a);

static inline u8 *KeyLabel(s32 col, s32 rowBase)
{
    return sub_08016528(col + rowBase);
}

/* Builds the on-screen keyboard's key windows from the layout, then initializes its typed-text buffer. */
Keyboard *sub_080162F4(Keyboard *o)
{
    s32 rowIndex, col, rowBase;
    s32 step;
    void *win;
    u8 *label;
    char *text;

    sub_080192B8(o, &D_080D81C4);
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
                win = sub_080199E8(sub_08036DBC(0x134), label, &pos, 0);
                sub_0802D198(win, D_0805DEFC);
                sub_0801B2F4(sub_08019804(o), win);
                pos.x = pos.x + D_080D81C4.step;
                step = D_080D81C4.step;
                label = KeyLabel(col + 1, rowBase);
                win = sub_080199E8(sub_08036DBC(0x134), label, &pos, 0);
                sub_0802D198(win, D_0805DEFC);
                sub_0801B2F4(sub_08019804(o), win);
                pos.x += step;
                col += 2;
            } while (col <= 7);
            pos.y += step;
            rowIndex++;
        } while (rowIndex <= 3);
    }
    text = sub_08036DAC(sub_0803BE40(sub_0802D170(sub_08019808(o))) + 1);
    o->text = text;
    sub_0803BDF4(text, sub_0802D170(sub_08019808(o)));
    sub_0802D18C(sub_08019808(o), o->text);
    o->textEnd = o->text + sub_0803BE40(o->text) - 10;
    o->textLen = 0;
    sub_08019650(o, 0);
    return o;
}
