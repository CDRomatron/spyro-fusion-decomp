/* identical to sub_0802D17C (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b; } Vec2i;
typedef struct { s32 v[4]; } Vec4i;
extern u8 gBaseObjectVtable[];
void copyString(void *);
void initTextWriter(void *);
void setTextRect(void *, void *);
void setTextFont(void *, s32);
void setTextCursor(void *, void *);
void drawWrappedText(void *, void *);

void setTextLabelText(u8 *o) {
    copyString(o + 4);
}

void sub_08F747DC(u8 *o, Vec2i *v) {
    *(Vec2i *)(o + 0x104) = *v;
}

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

void sub_0802D15C(u8 *o, Vec4i *v) {
    *(Vec4i *)(o + 0x114) = *v;
}
