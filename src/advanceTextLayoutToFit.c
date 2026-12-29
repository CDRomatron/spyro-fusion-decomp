typedef struct { s32 x; s32 y; s32 w; s32 h; } Rect;
typedef struct { u8 pad[4]; u8 *widths; s32 lineH; } Font;
typedef struct { s32 x; s32 y; Rect r; Font *font; s32 f1C; s32 f20; } TextState;
typedef struct { u8 pad[4]; TextState st; } Obj20E08;
u8 applyTextControlCode(Obj20E08 *o, u8 **pp, TextState *st);
extern u8 gNewlineText[];
inline static s32 RectBottom(Rect *r) { return r->y + r->h; }
inline static s32 RectW(Rect *r) { return r->w; }
inline static s32 LineH(Font *f) { return f->lineH; }
inline static void FindLineEnd(Obj20E08 *o, u8 *start, u8 **end, TextState *st)
{
  u8 *p;
  s32 w = 0;
  u8 *space = NULL;
  u32 c;
  p = start;
  for (;;)
  {
    if (*p == 0) break;
    if (*p == ' ') space = p;
    else if ((*p == '\n') || (*p == '\f')) break;
    if (applyTextControlCode(o, &p, st) == 0)
    {
      c = *p;
      w += st->font->widths[c];
      if (w >= RectW(&st->r))
      {
        if (space != NULL) p = space;
        break;
      }
    }
    p++;
  }
  *end = p;
}

/**
 * Advances a text layout state through as many lines as fit in the text box.
 * Returns a pointer to the next unlaid-out character (or page-break/end position).
 */
void *advanceTextLayoutToFit(Obj20E08 *textObj, u8 *text)
{
  TextState layout = textObj->st;
  u8 *lineEnd;
  u8 *newlineCode;
  u8 *cursor;
  cursor = text;
  while (((*cursor) != 0) && (layout.y + LineH(layout.font) < RectBottom(&layout.r)))
  {
    FindLineEnd(textObj, cursor, &lineEnd, &layout);
    newlineCode = gNewlineText;
    switch (*lineEnd)
    {
      default: applyTextControlCode(textObj, &newlineCode, &layout); cursor = lineEnd + 1; break;
      case '\f': layout.y = RectBottom(&layout.r); cursor = lineEnd + 1; break;
      case 0: cursor = lineEnd; break;
    }
  }
  return cursor;
}
