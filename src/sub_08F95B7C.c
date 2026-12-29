typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
typedef struct { u8 b[0x20]; } Box;

#define ABS(x) ((x) < 0 ? -(x) : (x))

extern u8 gMpSession[];
extern Vec2 D_0200E97C;
extern Vec2 D_0200E984;
extern u8 D_02010CC8[];
extern u8 gMpSpriteScaleOne[];
extern u8 D_0200E960[];
extern u8 gMpIwramLabelFont[];

s32 mpDivide(s32, s32);
void sub_08F912AC(void *, Box *, Vec2 *, s32);
void mpInitSprite(Sprite *, void *);
void mpDrawSprite(Sprite *, Vec2 *, void *, void *, s32);
s32 mpGetMatchTimer(void *);
void mpMinigameSprintf(Box *, void *, s32);
void mpDestroySprite(Sprite *, s32);

void sub_08F95B7C(s32 arg0) {
    Box b;
    Sprite s;
    Vec2 p1;
    Vec2 p2;
    s32 t;
    s32 n;

    t = 0x1C20 - mpGetMatchTimer(gMpSession);
    if (t < 0)
        t = 0;
    n = mpDivide(t, 0x3C);
    if (t != 0 || ({ s32 a = ABS(mpGetMatchTimer(gMpSession)) % 32; a; }) <= 16) {
        mpMinigameSprintf(&b, D_0200E960, n);
        p1 = D_0200E97C;
        mpInitSprite(&s, D_02010CC8);
        mpDrawSprite(&s, &p1, gMpSpriteScaleOne, gMpSpriteScaleOne, 0);
        p2 = D_0200E984;
        sub_08F912AC(gMpIwramLabelFont, &b, &p2, 0);
        mpDestroySprite(&s, 2);
    }
}
