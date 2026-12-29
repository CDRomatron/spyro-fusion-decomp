typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x38]; } Sprite;
typedef struct { u8 b[0x20]; } Box;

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
s32 sub_08F9552C(void *);
void mpMinigameSprintf(Box *, void *, s32);
void mpDestroySprite(Sprite *, s32);

void sub_08F95C3C(s32 arg0) {
    Sprite s;
    Box b;
    Vec2 p1;
    Vec2 p2;
    s32 n;

    if (sub_08F9552C(gMpSession) >= 0) {
        p1 = D_0200E97C;
        mpInitSprite(&s, D_02010CC8);
        mpDrawSprite(&s, &p1, gMpSpriteScaleOne, gMpSpriteScaleOne, 0);
        n = mpDivide(sub_08F9552C(gMpSession), 0x3C);
        mpMinigameSprintf(&b, D_0200E960, n);
        p2 = D_0200E984;
        sub_08F912AC(gMpIwramLabelFont, &b, &p2, 0);
        mpDestroySprite(&s, 2);
    }
}
