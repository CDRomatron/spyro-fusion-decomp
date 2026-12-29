extern u8 gButtonPromptFont[];
extern u8 D_0805F188[];
extern u8 D_0805F1A0[];
extern u8 gBaseObjectVtable[];
typedef struct { s32 x, y, w, h; s32 pad[2]; } Rect;
typedef struct { void *vt; u8 b[0x124]; } Big;
void formatString(void *, void *, s32);
void initPrefixedTextLabel(Big *, void *, Rect *, void *, void *);
void drawTextLabel(Big *);

static inline void SetRect(Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}

static inline void Make(Big *o, u8 *name, void *a, void *b, Rect *r) {
    SetRect(r, 0x30, 0x28, 0xF0, 0xA0);
    initPrefixedTextLabel(o, name, r, a, b);
}

void sub_0802AEE8(u8 *arg0) {
    u8 name[0x10];
    Rect r;
    Big obj;
    formatString(name, D_0805F1A0, *(s32 *)(arg0 + 0x7C));
    Make(&obj, name, gButtonPromptFont, D_0805F188, &r);
    drawTextLabel(&obj);
    obj.vt = gBaseObjectVtable;
}
