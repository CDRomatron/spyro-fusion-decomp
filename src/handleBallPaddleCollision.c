typedef struct { s32 a, b; } Pair;
typedef struct {
    u8 pad0[0x1E4];
    s32 x, y;
    u8 pad1EC[0x238 - 0x1EC];
    u32 lo : 4;
    u32 f1 : 16;
    u32 f2 : 16 __attribute__((packed));
    u32 hi : 28;
    u8 pad240[0x250 - 0x240];
    s32 f250;
    u8 pad254[4];
    u8 anim[4];
} Obj;
u8 isPointWithinRadius(void *, void *, s32);
void hitBallWithPaddle(Obj *, u8 *);
void adjustBallBounceFromPaddle(Obj *, u8 *);
s32 divide(s32, s32);
void sub_0802B1D4(void *, void *);
void sub_08001834(u8 *, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
void bounceBallOffPaddle(Obj *, u8 *);
void sub_080275B8(Obj *, u8 *);
extern Pair gPaddleRadiiSquared;
extern u8 D_08289E24[], D_08289E0C[], D_080E8A8C[];

static inline u8 InRange(s32 dx2, s32 dy2)
{
    Pair r;
    u8 res;
    if (dx2 < 0 || dy2 < 0)
        return 0;
    r = gPaddleRadiiSquared;
    res = 0;
    if (divide(dx2, r.a) + divide(dy2, r.b) <= 0x10000)
        res = 1;
    return res;
}

/**
 * Handles collision and interaction between a ball and a paddle: triggers hit/deflect effects
 * when they are close, applies the appropriate bounce or damage response inside the paddle
 * radius, and updates the ball animation.
 */
void handleBallPaddleCollision(Obj *ball, u8 *paddle)
{
    s32 *paddlePos;
    u32 ballState;
    s32 dx, dy, dx2, dy2;

    if (ball->f2 == 0x3C && isPointWithinRadius(&ball->x, paddle + 0x178, 0x2000))
        hitBallWithPaddle(ball, paddle);
    ballState = ball->f1;
    paddlePos = (s32 *)(paddle + 0x178);
    if (ballState > 0x3B && isPointWithinRadius(&ball->x, paddlePos, 0x1000))
        adjustBallBounceFromPaddle(ball, paddle);
    dx = paddlePos[0] - ball->x;
    dx2 = dx * dx;
    dy = paddlePos[1] - ball->y;
    dy2 = dy * dy;
    if (InRange(dx2, dy2)) {
        sub_0802B1D4(ball->anim, D_08289E24);
        ballState = ball->f1;
        if (ballState > 0x3B) {
            sub_08001834(paddle, 1);
            sub_080275B8(ball, paddle);
        } else {
            playSound(getSoundPlayer(), D_080E8A8C, 0x100);
            sub_08001834(paddle, 0);
            bounceBallOffPaddle(ball, paddle);
            ball->f250 = 0xF;
        }
    } else {
        sub_0802B1D4(ball->anim, D_08289E0C);
    }
}
