typedef struct { s32 x, y, w, h; } TRect;
typedef struct { s32 x, y; } Vec2i;
typedef struct { u8 pad[4]; u8 *widths; s32 lineHeight; } Font;
typedef struct { s32 cursorX, cursorY; TRect box; Font *font; s32 prevFont; s32 alignment; } TextState;
typedef struct { s32 vtable; TextState state; } TextObj;

s32 sub_08F72280(TextObj *writer, u8 *text, u8 **end, TextState *state);
Vec2i sub_08F6EF5C(TRect *r);
u8 sub_08F721AC(TextObj *writer, u8 **text, TextState *state);
void sub_08F72378(TextObj *writer, u8 *start, u8 *end);
extern u8 D_0200E75C[];

static inline s32 Bottom(TRect *r) { return r->y + r->h; }
static inline s32 Width(TRect *r) { return r->w; }
static inline s32 LineH(Font *f) { return f->lineHeight; }

/**
 * Draws text into the writer's box line by line, handling alignment and page/newline
 * control codes, and returns the pointer to the next unprocessed character.
 */
u8 *drawTextLines(TextObj *writer, u8 *text)
{
    while (*text != 0 && writer->state.cursorY + LineH(writer->state.font) < Bottom(&writer->state.box)) {
        TextState state;
        s32 width;
        u8 *end;
        u8 *newline;

        state = writer->state;
        width = sub_08F72280(writer, text, &end, &state);
        writer->state.alignment = state.alignment;
        switch (state.alignment) {
        case 2: {
            Vec2i center = sub_08F6EF5C(&writer->state.box);
            writer->state.cursorX = center.x - width / 2;
            break;
        }
        case 0:
            writer->state.cursorX = writer->state.box.x;
            break;
        case 1: {
            s32 x = writer->state.box.x;
            writer->state.cursorX = x + Width(&writer->state.box) - width;
            break;
        }
        }
        newline = D_0200E75C;
        switch (*end) {
        default:
            sub_08F72378(writer, text, end);
            sub_08F721AC(writer, &newline, &writer->state);
            text = end + 1;
            break;
        case '\f':
            sub_08F72378(writer, text, end);
            writer->state.cursorY = Bottom(&writer->state.box);
            text = end + 1;
            break;
        case 0:
            sub_08F72378(writer, text, end);
            text = end;
            break;
        }
    }
    return text;
}
