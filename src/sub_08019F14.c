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

void sub_08019F14(Arg *arg0) {
    s32 i;
    Buf buf;
    Pair p40, p48, p50;
    for (i = 0; i < 4; i++) {
        u8 *obj = arg0->ptrs[i];
        if (obj) {
            p40.x = (0xF0 - getStringWidth(gButtonPromptFont, obj)) / 2;
            p40.y = i * 0x12 + 0x28;
            p48 = p40;
            p48.x -= 0x14;
            initSpriteAnimation(&buf, D_02000EB8[i]);
            drawSpriteAnimation(&buf, &p48, D_02006F7C, D_02006F7C, 0);
            drawText(gButtonPromptFont, obj, &p40, 0);
            buf.p30 = D_020050B8;
        }
    }
    {
        u8 *obj = arg0->last;
        if (obj) {
            p50.x = (0xF0 - getStringWidth(gButtonPromptFont, obj)) / 2;
            p50.y = 0x78;
            drawText(gButtonPromptFont, obj, &p50, 0);
        }
    }
    drawScreenObjects(arg0);
}
