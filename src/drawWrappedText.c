u8 applyTextControlCode(TextWriter *writer, u8 **text, TextWriterState *state);
TextPoint getRectCenter(TextRect *rect);
extern u8 gNewlineText[];

static inline s32 getBottom(TextRect *rect) { return rect->y + rect->h; }
static inline s32 getWidth(TextRect *rect) { return rect->w; }
static inline s32 getLineHeight(TextFont *font) { return font->lineHeight; }

/* Draws the characters from text up to end, applying the control codes between them. */
static inline void drawTextRange(TextWriter *writer, u8 *text, u8 *end)
{
    while (text != end) {
        u8 *start;
        while (text != end && applyTextControlCode(writer, &text, &writer->state))
            text++;
        start = text;
        while (text != end && !applyTextControlCode(writer, &text, &writer->state))
            text++;
        if (start != text) {
            TextFont *font = writer->state.font;
            font->vtable->draw((u8 *)font + font->vtable->drawThisOffset, start, text, &writer->state, 0);
        }
    }
}

/* Finds where the line starting at text ends, breaking at the last space if it is too wide.
 * Returns the line's width. */
static inline s32 measureLine(TextWriter *writer, u8 *text, u8 **lineEnd, TextWriterState *state)
{
    s32 width = 0;
    u8 *lastSpace = 0;
    s32 widthAtSpace = 0;
    u8 *p;
    for (p = text; *p != 0; p++) {
        if (*p == ' ') {
            lastSpace = p;
            widthAtSpace = width;
        } else if (*p == TEXT_CODE_NEWLINE || *p == TEXT_CODE_PAGE_END) {
            break;
        }
        if (!applyTextControlCode(writer, &p, state)) {
            s32 character = *p;
            width += state->font->widths[character];
            if (width >= getWidth(&state->box)) {
                if (lastSpace != 0) {
                    p = lastSpace;
                    width = widthAtSpace;
                }
                break;
            }
        }
    }
    *lineEnd = p;
    return width;
}

/**
 * Draws a string into the writer's text box, wrapping lines at spaces and aligning each one as the
 * string's control codes ask. Stops at the end of the string, at a page end or when the box is full,
 * and returns the text that is left, so the caller can show it on the next page.
 */
u8 *drawWrappedText(TextWriter *writer, u8 *text)
{
    while (*text != 0 && writer->state.cursorY + getLineHeight(writer->state.font) < getBottom(&writer->state.box)) {
        TextWriterState measured;
        s32 width;
        u8 *lineEnd;
        u8 *newline;

        /* Measure on a copy, so the control codes only take effect when the line is drawn. */
        measured = writer->state;
        width = measureLine(writer, text, &lineEnd, &measured);
        writer->state.alignment = measured.alignment;
        switch (measured.alignment) {
        case TEXT_ALIGN_CENTER: {
            TextPoint center = getRectCenter(&writer->state.box);
            writer->state.cursorX = center.x - width / 2;
            break;
        }
        case TEXT_ALIGN_LEFT:
            writer->state.cursorX = writer->state.box.x;
            break;
        case TEXT_ALIGN_RIGHT: {
            s32 left = writer->state.box.x;
            writer->state.cursorX = left + getWidth(&writer->state.box) - width;
            break;
        }
        }
        newline = gNewlineText;
        switch (*lineEnd) {
        default:
            drawTextRange(writer, text, lineEnd);
            applyTextControlCode(writer, &newline, &writer->state);
            text = lineEnd + 1;
            break;
        case TEXT_CODE_PAGE_END:
            drawTextRange(writer, text, lineEnd);
            writer->state.cursorY = getBottom(&writer->state.box);
            text = lineEnd + 1;
            break;
        case 0:
            drawTextRange(writer, text, lineEnd);
            text = lineEnd;
            break;
        }
    }
    return text;
}
