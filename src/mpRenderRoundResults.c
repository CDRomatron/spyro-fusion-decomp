void mpDrawSprite(void *, void *, s32, s32, s32);
void mpInitSprite(void *, s32);
void sub_08F912AC(s32, s32, s32 *, s32);
void mpDestroySprite(void *, s32);
s32 sub_08F911AC(s32, s32);
s32 mpGetString(void *);
s32 mpGetMatchTimer(void *);
s32 mpGetWinner(void *);
void sub_08F95254(void *);
void sub_08F952D8(void *);
void sub_08F937F0(void *);
extern u8 D_030006A0;
extern s32 D_0200E958[2];
extern u8 gMpSpriteScaleOne;
extern s32 gMpSession, D_0200EA28, gMpIwramLabelFont, D_03000674[];
struct A94 { u8 b00[0xBC]; u8 fBC; u8 bBD[0x3F]; s32 fFC; };
typedef struct { s32 a, b; } Pair;
struct Frame94 { u8 b4[0x38]; s32 p3C[2]; s32 p44[2]; };

/**
 * Renders the multiplayer round-results overlay: draws the banner, shows the winner label/icon when
 * decided, then updates the results timers and animation.
 */
void mpRenderRoundResults(struct A94 *screen) {
    struct Frame94 f;
    u8 *pBC;
    void *snd, *mgr, *p8;
    s32 *p44;
    u8 flag1, flag2;
    s32 r, v, c;
    pBC = (u8 *)screen + 0xBC;
    if (*pBC == 0) {
        flag1 = D_030006A0;
        if (flag1 == 0) {
            *(Pair *)f.p3C = *(Pair *)D_0200E958;
            mpDrawSprite(pBC, f.p3C, (s32)&gMpSpriteScaleOne, (s32)&gMpSpriteScaleOne, flag1);
        }
    }
    snd = &gMpSession;
    r = mpGetWinner(snd);
    if (r != -1 && screen->fFC <= 0xEF) {
        flag2 = D_030006A0;
        if (flag2 == 0) {
            p8 = (void *)mpGetString(&D_0200EA28);
            mgr = &gMpIwramLabelFont;
            v = sub_08F911AC((s32)mgr, (s32)p8) + 0x10;
            {
                Pair z = {0, 0};
                *(Pair *)f.p44 = z;
            }
            f.p44[0] = 0x78 - v / 2;
            c = 0x50;
            p44 = f.p44;
            p44[1] = c;
            mpInitSprite(f.b4, D_03000674[mpGetWinner(snd)]);
            mpDrawSprite(f.b4, p44, (s32)&gMpSpriteScaleOne, (s32)&gMpSpriteScaleOne, flag2);
            p44[0] += 0x10;
            p44[1] -= 4;
            sub_08F912AC((s32)mgr, (s32)p8, p44, 0);
            mpDestroySprite(f.b4, 2);
        }
    }
    if (mpGetMatchTimer(&gMpSession) <= 0xB3) sub_08F95254(screen);
    if (D_030006A0 == 0) sub_08F952D8(screen);
    sub_08F937F0(screen);
}
