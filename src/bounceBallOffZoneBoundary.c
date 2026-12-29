typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0x178]; Vec2 pos; } BallActor;
typedef struct { u8 pad[0x228]; s32 side; s32 pad22C; Rect bounds; } PaddleZone;

Vec2 *getBallVelocity(BallActor *);

/**
 * Bounces a ball off the inner boundary of a paddle zone when it crosses the
 * side this zone guards. Returns 1 if the ball was reflected, else 0.
 */
s32 bounceBallOffZoneBoundary(PaddleZone *zone, BallActor *ball) {
    s32 hit = 0;
    Vec2 *pos;

    switch (zone->side) {
    case 0: {
        Vec2 *pos = &ball->pos;
        Rect *bounds = &zone->bounds;
        s32 limit = bounds->y + bounds->h - 0x400;
        if (pos->y <= limit) break;
        ball->pos.y = limit;
        getBallVelocity(ball)->y = -getBallVelocity(ball)->y;
        hit = 1;
        break;
    }
    case 1: {
        s32 limit, y;
        pos = &ball->pos;
        limit = zone->bounds.x + 0xFB8;
        if (pos->x >= limit) break;
        y = pos->y;
        pos->x = limit;
        ball->pos.y = y;
        getBallVelocity(ball)->x = -getBallVelocity(ball)->x;
        hit = 1;
        break;
    }
    case 2: {
        s32 limit;
        pos = &ball->pos;
        limit = ((Vec2 *)&zone->bounds)->y + 0xFB8;
        if (pos->y >= limit) break;
        ball->pos.y = limit;
        getBallVelocity(ball)->y = -getBallVelocity(ball)->y;
        hit = 1;
        break;
    }
    case 3: {
        Vec2 *pos = &ball->pos;
        Rect *bounds = &zone->bounds;
        s32 limit = bounds->x + bounds->w - 0xFB8;
        s32 y;
        if (pos->x <= limit) break;
        y = pos->y;
        pos->x = limit;
        ball->pos.y = y;
        getBallVelocity(ball)->x = -getBallVelocity(ball)->x;
        hit = 1;
        break;
    }
    }
    return hit;
}
