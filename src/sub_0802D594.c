typedef struct Font {
    s32 unk0;
    u8 *widths;
    s32 height;
} Font;

typedef struct Line {
    struct Line *next;
    Font *font;
    u8 *text;
    s32 x;
    s32 h;
    s32 height;
} Line;

typedef struct {
    s32 unk0;
    Line *lines;
    s32 unk8;
    s32 total;
    s32 unk10;
} TextBox;

extern Font *sub_0800C3DC(u8);
extern u8 *sub_08036DAC(s32);
extern void *sub_08036DBC(s32);
extern void sub_0803BE84(void *, u8 *, s32);
extern Font D_0200716C;

void sub_0802D594(TextBox *box, u8 *s)
{
    Line *cur;
    Font *font;
    s32 i, j, sum, len, h;

    box->total = 0;
    cur = box->lines = sub_08036DBC(0x18);
    font = &D_0200716C;
    i = 0;
    if (s[0] != 0) {
        do {
            if (s[i] == 1) {
                i++;
                font = sub_0800C3DC(s[i]);
                i++;
            }
            cur->font = font;
            j = i;
            sum = 0;
            for (; s[j] != '\n' && s[j] != 0; j++)
                sum += font->widths[s[j]];
            len = j - i;
            cur->text = sub_08036DAC(len + 1);
            sub_0803BE84(cur->text, &s[i], len);
            cur->text[len] = 0;
            cur->x = (0xF0 - sum) / 2;
            h = font->height;
            cur->h = h;
            cur->height = 0;
            while (s[j] == '\n') {
                cur->height += h;
                j++;
            }
            box->total += cur->height;
            i = j;
            if (s[i] == 0) {
                cur->next = NULL;
            } else {
                cur->next = sub_08036DBC(0x18);
                cur = cur->next;
            }
        } while (s[i] != 0);
    }
    box->unk8 = 0xA0;
    box->unk10 = 0;
}
