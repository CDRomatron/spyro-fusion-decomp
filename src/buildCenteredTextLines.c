typedef struct Font {
    s32 unk0;
    u8 *widths;
    s32 height;
} Font;

typedef struct TextLine {
    struct TextLine *next;
    Font *font;
    u8 *text;
    s32 x;
    s32 fontHeight;
    s32 blockHeight;
} TextLine;

typedef struct {
    s32 unk0;
    TextLine *lines;
    s32 scrollOffset;
    s32 totalHeight;
    s32 unk10;
} TextBox;

extern Font *getFontByIndex(u8);
extern u8 *sub_08036DAC(s32);
extern void *allocateObject(s32);
extern void strncpy(void *, u8 *, s32);
extern Font gButtonPromptFont;

/**
 * Builds a linked list of centered text lines from a string for display in a text box.
 * Supports a font-change control byte (1 followed by font index) and measures each line's width to horizontally center it; newlines advance the accumulated line height.
 */
void buildCenteredTextLines(TextBox *box, u8 *s)
{
    TextLine *cur;
    Font *font;
    s32 i, j, sum, len, h;

    box->totalHeight = 0;
    cur = box->lines = allocateObject(0x18);
    font = &gButtonPromptFont;
    i = 0;
    if (s[0] != 0) {
        do {
            if (s[i] == 1) {
                i++;
                font = getFontByIndex(s[i]);
                i++;
            }
            cur->font = font;
            j = i;
            sum = 0;
            for (; s[j] != '\n' && s[j] != 0; j++)
                sum += font->widths[s[j]];
            len = j - i;
            cur->text = sub_08036DAC(len + 1);
            strncpy(cur->text, &s[i], len);
            cur->text[len] = 0;
            cur->x = (0xF0 - sum) / 2;
            h = font->height;
            cur->fontHeight = h;
            cur->blockHeight = 0;
            while (s[j] == '\n') {
                cur->blockHeight += h;
                j++;
            }
            box->totalHeight += cur->blockHeight;
            i = j;
            if (s[i] == 0) {
                cur->next = NULL;
            } else {
                cur->next = allocateObject(0x18);
                cur = cur->next;
            }
        } while (s[i] != 0);
    }
    box->scrollOffset = 0xA0;
    box->unk10 = 0;
}
