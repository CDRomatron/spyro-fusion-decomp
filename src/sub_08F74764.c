void sub_08F72138(void *);
void sub_08F72170(void *, void *);
void sub_08F72188(void *, s32);
void drawTextLines(void *, void *);
void sub_08F78EEC(void *, s32);

typedef struct { void *vt; u8 pad[0x24]; } Ctx;

void sub_08F74764(u8 *o) {
    Ctx c;
    if (o[0x124] == 0) {
        sub_08F72138(&c);
        sub_08F72170(&c, o + 0x114);
        sub_08F72188(&c, *(s32 *)(o + 0x10C));
        drawTextLines(&c, *(void **)(o + 0x110));
        drawTextLines(&c, o + 4);
        sub_08F78EEC(&c, 2);
    }
}
