typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b[0x20]; } Box;

extern u8 gMpSession[];
extern u8 D_0200E960[];
extern Vec2 gMpCornerPositions[];
extern u8 gMpCornerFlips[];
extern u8 gMpIwramLabelFont[];

s32 sub_08F911AC(void *, Box *);
void sub_08F912AC(void *, Box *, Vec2 *, s32);
s32 mpGetSessionPlayerCount(void *);
s32 mpGetPlayerScore(void *, s32);
void mpMinigameSprintf(Box *, void *, s32);

void sub_08F95A78(s32 arg0) {
    s32 i;

    for (i = 0; i < mpGetSessionPlayerCount(gMpSession); i++) {
        s32 r = mpGetPlayerScore(gMpSession, i);
        if (r >= 0) {
            Box b;
            Vec2 p;
            mpMinigameSprintf(&b, D_0200E960, r);
            p = *(Vec2 *)((i << 3) + (s32)gMpCornerPositions);
            p.x -= sub_08F911AC(gMpIwramLabelFont, &b) / 2;
            if (((struct { u8 pad; u8 m[16][2]; } *)gMpCornerFlips)->m[i][0])
                p.y += 0x14;
            else
                p.y -= 0x1C;
            sub_08F912AC(gMpIwramLabelFont, &b, &p, 0);
        }
    }
}
