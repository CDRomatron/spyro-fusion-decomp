extern BlockBreakerRect gBlockBreakerBounds;
extern s32 gBlockBreakerLastRound;
void getInputState(BlockBreakerInput *, BlockBreakerGame *);
void createObjectList(BlockBreakerObjectList *, s32);
void appendActiveObjects(BlockBreakerObjectList *, BlockBreakerObjectList *);
BlockBreakerObject *getObjectListItem(BlockBreakerObjectList *, s32);
BlockBreakerObjectList *getObjectsOfType(s32);
s32 divide(s32, s32);
void releaseBallFromPlayer(BlockBreakerObject *);
BlockBreakerPoint getBlockBreakerPlayerPosition(BlockBreakerObject *);
void removeObject(BlockBreakerObject *);
extern void setBallButtonHeld(BlockBreakerObject *, u8);
void setBallX(BlockBreakerObject *, s32);
void releaseBall(BlockBreakerObject *);
void setBallVelocity(BlockBreakerObject *, s32, s32);
void checkBlockBreakerCollisions(BlockBreakerGame *);
void winBlockBreaker(BlockBreakerGame *, BlockBreakerObject *);
void finishBlockBreakerRound(BlockBreakerGame *);
void loseBlockBreaker(BlockBreakerGame *, BlockBreakerObject *);
void updateMinigameScene(BlockBreakerGame *);
void destroyObjectList(BlockBreakerObjectList *, s32);

inline static s32 isAtDifferentX(BlockBreakerPoint pos, s32 x)
{
    return pos.x != x;
}

inline static BlockBreakerPoint *getPosition(BlockBreakerObject *object)
{
    return &object->pos;
}

inline static s32 *getType(BlockBreakerObject *object)
{
    return &object->type;
}

/* The volatile read is needed to match. */
#define OBJECT_COUNT (*(volatile s32 *)&objects.count)

/**
 * Runs one frame of a block breaker round: launches the ball when A is pressed or after three seconds,
 * keeps an unlaunched ball above the player, and checks collisions. Clearing all blocks finishes the round
 * (or wins the game after the last one); losing the ball or letting a block get too low loses the game.
 */
void updateBlockBreakerRound(BlockBreakerGame *game)
{
    BlockBreakerInput input;
    BlockBreakerObjectList objects;
    BlockBreakerGame *sameGame;
    s32 i;
    s32 blocksLeft;
    s32 count;
    s32 initialCount;
    BlockBreakerObject *player;
    BlockBreakerObjectList *list;

    getInputState(&input, game);
    blocksLeft = 0;
    player = NULL;
    createObjectList(&objects, 0x80);
    appendActiveObjects(getObjectsOfType(OBJECT_TYPE_BLOCK), &objects);
    appendActiveObjects(getObjectsOfType(OBJECT_TYPE_BALL), &objects);
    appendActiveObjects(getObjectsOfType(OBJECT_TYPE_PLAYER), &objects);

    i = 0;
    initialCount = OBJECT_COUNT;
    list = &objects;
    for (count = initialCount; i < count; i++) {
        BlockBreakerObject *object = getObjectListItem(list, i);

        if (*getType(object) == OBJECT_TYPE_PLAYER) {
            player = object;
            if ((input.pressed & BUTTON_A) || divide(game->timer, 30) == BALL_AUTO_LAUNCH_TIME) {
                releaseBallFromPlayer(player);
                game->holdingBall = FALSE;
            }
            if (isAtDifferentX(getBlockBreakerPlayerPosition(player), game->playerX)) {
                BlockBreakerPoint pos = getBlockBreakerPlayerPosition(player);
                game->playerX = pos.x;
            }
        }

        if (*getType(object) == OBJECT_TYPE_BALL) {
            BlockBreakerObject *ball = object;

            if (getPosition(object)->y > gBlockBreakerBounds.y + gBlockBreakerBounds.h) {
                removeObject(object);
            }
            if (input.held & (BUTTON_A | BUTTON_B)) {
                setBallButtonHeld(object, TRUE);
            } else {
                setBallButtonHeld(object, FALSE);
            }

            if (game->holdingBall) {
                setBallX(object, game->playerX);
                if ((input.pressed & BUTTON_A) || divide(game->timer, 30) == BALL_AUTO_LAUNCH_TIME) {
                    releaseBall(ball);
                    if (input.held & BUTTON_LEFT) {
                        setBallVelocity(ball, -BALL_LAUNCH_SPEED, -BALL_LAUNCH_SPEED);
                    } else if (input.held & BUTTON_RIGHT) {
                        setBallVelocity(ball, BALL_LAUNCH_SPEED, -BALL_LAUNCH_SPEED);
                    } else {
                        setBallVelocity(ball, 0, -BALL_LAUNCH_SPEED);
                    }
                }
            } else {
                releaseBall(ball);
            }
        }

        {
            s32 type = *getType(object);

            count = OBJECT_COUNT;
            if (type == OBJECT_TYPE_BLOCK && object->active && !object->removed) {
                if ((getPosition(object)->y >> 8) > BLOCK_LOSE_Y) {
                    s32 j;

                    for (j = 0; j < count; j++, count = OBJECT_COUNT) {
                        if (getObjectListItem(list, j)->type == OBJECT_TYPE_PLAYER) {
                            loseBlockBreaker(game, getObjectListItem(list, j));
                        }
                    }
                }
                blocksLeft++;
            }
        }
    }

    sameGame = game;
    checkBlockBreakerCollisions(game);
    if (blocksLeft == 0 && !sameGame->holdingBall) {
        if (game->round == gBlockBreakerLastRound) {
            winBlockBreaker(game, player);
        } else {
            sameGame->roundWon = TRUE;
            sameGame->round++;
            finishBlockBreakerRound(game);
        }
    } else if (getObjectsOfType(OBJECT_TYPE_BALL)->count == 0 || game->lost) {
        if (!game->holdingBall) {
            if (!game->roundWon) {
                loseBlockBreaker(game, player);
            }
        }
    }

    game->timer++;
    updateMinigameScene(game);
    destroyObjectList(&objects, 2);
}
