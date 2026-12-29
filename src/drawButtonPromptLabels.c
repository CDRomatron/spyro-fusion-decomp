typedef struct { s32 x, y; } Pair;
typedef struct { u8 pad[0x30]; void *p30; u8 pad2[8]; } Buf;
typedef struct { u8 pad[0x48]; u8 *ptrs[4]; u8 *last; } Arg;
extern u8 *D_02000EB8[];
extern u8 D_020050B8[];
extern u8 D_02006F7C[];
extern u8 gButtonPromptFont[];
s32 getStringWidth(u8 *, u8 *);
void drawText(u8 *, u8 *, Pair *, s32);
void drawSpriteAnimation(Buf *, Pair *, u8 *, u8 *, s32);
void initSpriteAnimation(Buf *, u8 *);
void drawScreenObjects(Arg *);

/** Draws four button prompt rows with icons and a bottom label, then renders screen objects. */
void drawButtonPromptLabels(Arg *screen) {
    s32 i;
    Buf anim;
    Pair textPos, iconPos, bottomPos;
    for (i = 0; i < 4; i++) {
        u8 *label = screen->ptrs[i];
        if (label) {
            textPos.x = (0xF0 - getStringWidth(gButtonPromptFont, label)) / 2;
            textPos.y = i * 0x12 + 0x28;
            iconPos = textPos;
            iconPos.x -= 0x14;
            initSpriteAnimation(&anim, D_02000EB8[i]);
            drawSpriteAnimation(&anim, &iconPos, D_02006F7C, D_02006F7C, 0);
            drawText(gButtonPromptFont, label, &textPos, 0);
            anim.p30 = D_020050B8;
        }
    }
    {
        u8 *label = screen->last;
        if (label) {
            bottomPos.x = (0xF0 - getStringWidth(gButtonPromptFont, label)) / 2;
            bottomPos.y = 0x78;
            drawText(gButtonPromptFont, label, &bottomPos, 0);
        }
    }
    drawScreenObjects(screen);
}
