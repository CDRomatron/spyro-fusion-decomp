extern u8 gArmedBallAnimation[];
extern u8 gMpMatchState[];

BallFlags *getBallFlags(void *ball);
u8 getBallAnimationFrame(void *ball);
u8 *getBallAnimation(void *ball);
void armBall(void *ball);
void consumeBall(void *ball);
void setPlayerLives(void *match, s32 player, s32 lives);
s32 getPlayerLives(void *match, s32 player);
u8 isBallTouchingPaddle(Paddle *paddle, void *ballPos);
u8 deflectBall(Paddle *paddle, void *ball);
void holdBallAtPaddle(Paddle *paddle, void *ball);
u8 isBallApproachingPaddle(Paddle *paddle, void *ball);
void hitBall(Paddle *paddle, void *ball);
void pullBallToPaddle(Paddle *paddle, void *ball);
void attractBall(Paddle *paddle, void *ball);
void *getObjectPosition(void *object);
u8 isWithinDistance(void *a, void *b, s32 distance);

static inline void loseLife(void *match, s32 player)
{
    s32 lives = getPlayerLives(match, player) - 1;
    if (lives < 0)
        lives = 0;
    setPlayerLives(match, player, lives);
}

/**
 * Lets a player's paddle act on a ball in the link multiplayer paddle game.
 * A charged paddle hits or pulls in a ball that is close enough. On contact, the ball's kind
 * decides what happens: it is held or deflected, costs the player a life, or is used up to put
 * a temporary effect on the paddle.
 */
void handlePaddleBallCollision(Paddle *paddle, void *ball)
{
    PaddleStateBits *stateBits = (PaddleStateBits *)((u8 *)paddle + 0x5C);

    if (stateBits->state == PADDLE_ATTRACTING)
        attractBall(paddle, ball);
    if (paddle->hitTimer == PADDLE_CHARGE_FRAMES) {
        if (isWithinDistance(paddle->pos, getObjectPosition(ball), PADDLE_HIT_RANGE))
            hitBall(paddle, ball);
    }
    if (paddle->catchTimer >= PADDLE_CHARGE_FRAMES) {
        if (isWithinDistance(paddle->pos, getObjectPosition(ball), PADDLE_CATCH_RANGE))
            pullBallToPaddle(paddle, ball);
    }
    if (!isBallTouchingPaddle(paddle, getObjectPosition(ball)))
        return;
    switch (getBallFlags(ball)->kind) {
    case BALL_NORMAL:
        if (paddle->catchTimer >= PADDLE_CHARGE_FRAMES) {
            holdBallAtPaddle(paddle, ball);
            if (paddle->catchTimer == PADDLE_CHARGE_FRAMES) {
                if (isBallApproachingPaddle(paddle, ball))
                    deflectBall(paddle, ball);
            }
        } else {
            if (deflectBall(paddle, ball))
                paddle->bounceTimer = 15;
        }
        break;
    case BALL_HARMFUL:
        stateBits->state = PADDLE_HURT;
        paddle->effectTimer = PADDLE_EFFECT_FRAMES;
        loseLife(gMpMatchState, paddle->player);
        consumeBall(ball);
        break;
    case BALL_ARMABLE:
        if (getBallAnimation(ball) == gArmedBallAnimation) {
            /* Harmless until the arming animation has left its first frame. */
            if (getBallAnimationFrame(ball)) {
                stateBits->state = PADDLE_HURT;
                paddle->effectTimer = PADDLE_EFFECT_FRAMES;
                loseLife(gMpMatchState, paddle->player);
                consumeBall(ball);
            } else {
                if (deflectBall(paddle, ball))
                    paddle->bounceTimer = 15;
            }
        } else {
            if (deflectBall(paddle, ball)) {
                armBall(ball);
                paddle->bounceTimer = 15;
            }
        }
        break;
    case BALL_EFFECT_3:
        stateBits->state = PADDLE_EFFECT_3;
        paddle->effectTimer = PADDLE_EFFECT_FRAMES;
        consumeBall(ball);
        break;
    case BALL_EFFECT_4:
        stateBits->state = PADDLE_EFFECT_4;
        paddle->effectTimer = PADDLE_EFFECT_FRAMES;
        consumeBall(ball);
        break;
    case BALL_EFFECT_5:
        stateBits->state = PADDLE_EFFECT_5;
        paddle->effectTimer = PADDLE_EFFECT_FRAMES;
        consumeBall(ball);
        break;
    case BALL_EFFECT_6:
        stateBits->state = PADDLE_EFFECT_6;
        paddle->effectTimer = PADDLE_EFFECT_FRAMES;
        consumeBall(ball);
        break;
    }
}
