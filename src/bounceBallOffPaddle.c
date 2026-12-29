extern BlockBreakerPoint gPaddleRadiiSquared;
s32 getRandomNumber(void);
s32 divide(s32, s32);
s32 modulo(s32, s32);
s32 getBallSpeed(BlockBreakerObject *);
void setBallSpeed(BlockBreakerObject *, s32);
BlockBreakerPoint *getBallVelocity(BlockBreakerObject *);

static inline BlockBreakerPoint *getPosition(BlockBreakerObject *object) { return &object->pos; }

/* Tests a point against the ellipse around the paddle. Squares that overflow count as outside. */
static inline u8 isInsidePaddle(BlockBreakerPlayer *player, BlockBreakerPoint *point)
{
    s32 dx = point->x - player->center.x;
    s32 dxSquared = dx * dx;
    s32 dy = point->y - player->center.y;
    s32 dySquared = dy * dy;
    u8 inside;
    if (dxSquared < 0 || dySquared < 0)
        return 0;
    {
        BlockBreakerPoint radiiSquared = gPaddleRadiiSquared;
        inside = 0;
        if (divide(dxSquared, radiiSquared.x) + divide(dySquared, radiiSquared.y) <= 0x10000)
            inside = 1;
    }
    return inside;
}

#define ABS(a) ((a) < 0 ? -(a) : (a))

/**
 * Bounces the ball off the player's paddle in the block breaker. The ball leaves the guarded side,
 * and is deflected more the further from the paddle's center it hits. A falling ball also gets a
 * random sideways push. The ball is then moved out of the paddle and keeps its speed.
 */
void bounceBallOffPaddle(BlockBreakerPlayer *player, BlockBreakerObject *ball)
{
    BlockBreakerPoint center = player->center;
    s32 oldVelocityY = getBallVelocity(ball)->y;
    BlockBreakerPoint *velocity;

    switch (player->side) {
    case PADDLE_SIDE_BOTTOM:
        getBallVelocity(ball)->y = -ABS(getBallVelocity(ball)->y);
        getBallVelocity(ball)->x += (getPosition(ball)->x - center.x) / 8;
        break;
    case PADDLE_SIDE_LEFT:
        getBallVelocity(ball)->x = ABS(getBallVelocity(ball)->x);
        getBallVelocity(ball)->y += (getPosition(ball)->y - center.y) / 8;
        break;
    case PADDLE_SIDE_TOP:
        getBallVelocity(ball)->y = ABS(getBallVelocity(ball)->y);
        getBallVelocity(ball)->x += (getPosition(ball)->x - center.x) / 8;
        break;
    case PADDLE_SIDE_RIGHT:
        getBallVelocity(ball)->x = -ABS(getBallVelocity(ball)->x);
        getBallVelocity(ball)->y += (getPosition(ball)->y - center.y) / 8;
        break;
    }
    if (getBallVelocity(ball)->x == 0)
        getBallVelocity(ball)->x = (getPosition(ball)->x - center.x) / 8;
    if (getBallVelocity(ball)->y == 0)
        getBallVelocity(ball)->y = (getPosition(ball)->y - center.y) / 8;
    if (oldVelocityY > 0 && player->holdingBall == 0) {
        s32 random;
        s32 minX;
        velocity = getBallVelocity(ball);
        random = getRandomNumber();
        minX = velocity->x - 200;
        velocity->x = minX + modulo(random, 400);
    }
    while (isInsidePaddle(player, getPosition(ball))) {
        BlockBreakerPoint *velocityX = getBallVelocity(ball);
        BlockBreakerPoint *velocityY = getBallVelocity(ball);
        s32 newX = getPosition(ball)->x + velocityX->x;
        s32 newY = getPosition(ball)->y + velocityY->y;
        getPosition(ball)->x = newX;
        ball->pos.y = newY;
    }
    setBallSpeed(ball, getBallSpeed(ball));
}
