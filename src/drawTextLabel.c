extern u8 gBaseObjectVtable[];
void initTextWriter(void *);
void setTextRect(void *, void *);
void setTextFont(void *, s32);
void setTextCursor(void *, void *);
void drawWrappedText(void *, void *);

typedef struct { void *vt; u8 pad[0x24]; } Ctx;

void drawTextLabel(u8 *o) {
    Ctx c;
    if (o[0x124] == 0) {
        initTextWriter(&c);
        setTextRect(&c, o + 0x114);
        setTextFont(&c, *(s32 *)(o + 0x10C));
        setTextCursor(&c, o + 0x104);
        drawWrappedText(&c, *(void **)(o + 0x110));
        drawWrappedText(&c, o + 4);
        c.vt = gBaseObjectVtable;
    }
}
