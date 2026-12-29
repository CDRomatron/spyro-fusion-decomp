typedef struct { s32 x, y; } Vec71;
typedef struct {
    s32 f0;
    void *list;
    s32 *count;
    s32 *seed;
    void *f10;
} Obj71;

extern u8 gMpMatchState[];
extern u8 D_0200E494[][4];
u16 sub_08F6C0AC(s32 *, u32);
s32 getMpMatchPlayerCount(void *);
s32 getMpMatchPlayerScore(void *, s32);
s32 getPlayerLives(void *, s32);
void appendToMpObjectList(void *, void *);
void *sub_08F71BFC(void *, s32, Vec71 *);
void sub_08F75428(s32, void *, Vec71 *, Vec71 *, s32);
void *allocateMpObject(s32);

/**
 * Picks a random active player with lives remaining and spawns an object near
 * that player's edge, incrementing the object's active count.
 */
void mpSpawnObjectForRandomPlayer(Obj71 *obj) {
    s32 player = sub_08F6C0AC(obj->seed, 4);
    s32 level = getMpMatchPlayerCount(gMpMatchState);
    s32 tries = 0;
    goto test;
next:
    player = (player + 1) % 4;
    tries++;
test:
    if (tries < 4) {
        if (D_0200E494[level - 1][player] == 0) goto next;
        if (getMpMatchPlayerScore(gMpMatchState, player) == 0) goto next;
        if (getPlayerLives(gMpMatchState, player) == 0) goto next;
    }
    if (tries != 4) {
        Vec71 start, end, pos;
        u16 side = sub_08F6C0AC(obj->seed, 2);
        sub_08F75428(player, obj->f10, &start, &end, 0);
        {
            Vec71 delta = { end.x - start.x, end.y - start.y };
            Vec71 *posPtr = &pos;
            void *list = obj->list;
            if (side) {
                posPtr->x = start.x + delta.x * 7 / 8;
                posPtr->y = start.y + delta.y * 7 / 8;
            } else {
                /* the nested loops only raise d.x's register priority */
                do { do { do {
                    posPtr->x = start.x + delta.x / 8;
                } while (0); } while (0); } while (0);
                posPtr->y = start.y + delta.y / 8;
            }
            appendToMpObjectList(list, sub_08F71BFC(allocateMpObject(0x50), 5, &pos));
        }
        (*obj->count)++;
    }
}
