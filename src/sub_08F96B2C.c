/* identical to sub_08F74764 (matched), with its names changed by decompdecomp */
void sub_08F93C00(void *);
void sub_08F93C38(void *, void *);
void sub_08F93C50(void *, s32);
void renderTextLines(void *, void *);
void sub_08F9AEA4(void *, s32);

typedef struct { void *vt; u8 pad[0x24]; } Ctx;

void sub_08F96B2C(u8 *o) {
    Ctx c;
    if (o[0x124] == 0) {
        sub_08F93C00(&c);
        sub_08F93C38(&c, o + 0x114);
        sub_08F93C50(&c, *(s32 *)(o + 0x10C));
        renderTextLines(&c, *(void **)(o + 0x110));
        renderTextLines(&c, o + 4);
        sub_08F9AEA4(&c, 2);
    }
}
