typedef struct { u8 pad[0x28]; u8 tile; u8 attr; } AnimInfo;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern s32 initSpriteLevelObject(s32, s32, void *, u8, Byte1);
extern s32 allocateObject(s32);
extern void playSpriteAnimation(s32, u8 *, s32);
extern s32 getLevelGateLightAnimation(void *, s32, s32);
extern s32 sub_08014BE8(s32, s32, s32, s32);
extern s32 getCurrentWorld(s32);
extern s32 getGameProgress(void);
extern u8 gLevelGateOpenAnim[];

/*
 * Spawn five child objects for the actor and store their handles in the array at
 * actor+0x1FC. Each child's graphics variant comes from a lookup of animation slot
 * 7+i; an optional pose is applied from gLevelGateOpenAnim beforehand.
 */
/**
 * Spawns the five level-gate light child objects for a gate actor, choosing lit/unlit animations from
 * current world progress and storing the resulting object handles on the actor.
 */
void createLevelGateLights(u8 *actor) {
    void *pos;
    void **innerPtr;
    s32 i, j;
    s32 *slots;
    if (*(u8 *)(actor + 0x1EC) != 0) {
        playSpriteAnimation(*(s32 *)(actor + 0x1C0), gLevelGateOpenAnim, 0);
    }
    innerPtr = (void **)(actor + 0x1C0);
    pos = actor + 0x178;
    {
        s32 variant0, allocId0, table0;
        s32 *dst0;
        table0 = getGameProgress();
        variant0 = sub_08014BE8(table0, getCurrentWorld(getGameProgress()), 7, 0) > 1;
        dst0 = (s32 *)(actor + 0x1FC);
        allocId0 = allocateObject(0x1DC);
        *dst0 = initSpriteLevelObject(allocId0, getLevelGateLightAnimation(actor, 0, variant0), pos, (*(AnimInfo **)innerPtr)->tile, (Byte1){(*(AnimInfo **)innerPtr)->attr});
    }
    i = 1;
    do {
        {
            s32 variant1, allocId1, table1;
            s32 *dst1;
            table1 = getGameProgress();
            variant1 = sub_08014BE8(table1, getCurrentWorld(getGameProgress()), i + 7, 0) > 1;
            dst1 = (s32 *)(i * 4);
            slots = (s32 *)(actor + 0x1FC);
            dst1 = (s32 *)((u8 *)dst1 + (s32)slots);
            allocId1 = allocateObject(0x1DC);
            *dst1 = initSpriteLevelObject(allocId1, getLevelGateLightAnimation(actor, i, variant1), pos, (*(AnimInfo **)innerPtr)->tile, (Byte1){(*(AnimInfo **)innerPtr)->attr});
        }
        j = i + 1;
        {
            s32 variant2, allocId2, table2;
            s32 *dst2;
            table2 = getGameProgress();
            variant2 = sub_08014BE8(table2, getCurrentWorld(getGameProgress()), i + 8, 0) > 1;
            dst2 = &slots[j];
            allocId2 = allocateObject(0x1DC);
            *dst2 = initSpriteLevelObject(allocId2, getLevelGateLightAnimation(actor, j, variant2), pos, (*(AnimInfo **)innerPtr)->tile, (Byte1){(*(AnimInfo **)innerPtr)->attr});
        }
        i += 2;
    } while (i <= 4);
}
