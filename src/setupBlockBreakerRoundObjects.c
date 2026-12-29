void createObjectList(void *, s32);
s32 getObjectsOfType(s32);
void appendActiveObjects(s32, void *);
void *getObjectListItem(void *, s32);
void memset(void *, s32, s32);
void removeObject(void *);
s32 allocateObject(s32);
s32 initBoundedSpriteObject(s32, s32, s32, void *);
void setObjectState(s32, s32);
void sub_0800713C(s32, s32);
s32 sub_0800715C(s32, s32);
s32 func_0800E42C(s32, void *, void *);
void sub_08012058(s32, s32);
void destroyObjectList(void *, s32);

extern s32 D_02006970[];
extern s32 D_02006980;
typedef struct { s32 a, b; } Pair;
extern Pair D_0805DA20;

/**
 * Sets up the block breaker objects for a new round by locating the active player object,
 * resetting round state, and creating the ball/paddle-related runtime objects.
 */
void setupBlockBreakerRoundObjects(u8 *obj) {
    u8 objectList[0x24];
    s32 i;
    s32 objectType;
    s32 spriteObj;
    s32 spawnX;
    s32 spawnY;

    createObjectList(objectList, 0x80);
    appendActiveObjects(getObjectsOfType(0), objectList);
    i = 0;
    while (i < *(s32 *)(objectList + 0xC)) {
        objectType = *(s32 *)((u8 *)getObjectListItem(objectList, i) + 0x168);
        if (objectType == 0) {
            memset(objectList + 0x10, 0, 0xC);
            spawnY = D_0805DA20.b;
            spawnX = D_0805DA20.a;
            *(s32 *)(objectList + 0x1C) = spawnX;
            *(s32 *)(objectList + 0x20) = spawnY;
            removeObject(getObjectListItem(objectList, i));
            if (D_02006980 == 0) {
                D_02006970[0] = objectType;
                D_02006970[1] = 0x800;
                D_02006970[2] = 0xF000;
                D_02006970[3] = 0x9000;
                D_02006980 = 1;
            }
            spriteObj = initBoundedSpriteObject(allocateObject(0x30C), 0, 0, D_02006970);
            setObjectState(spriteObj, 0);
            if (*(s32 *)(obj + 0x34) != 0)
                sub_0800713C(*(s32 *)(obj + 0x34), 3);
            *(s32 *)(obj + 0x34) = sub_0800715C(allocateObject(0x44), spriteObj);
            { s32 y = 0x7800;
            sub_08012058(func_0800E42C(0x10E, objectList + 0x1C, objectList + 0x10), 0x10E);
            *(s32 *)(obj + 0x5C) = objectType;
            *(s32 *)(obj + 0x60) = y; }
            *(u8 *)(obj + 0x6E) = 1;
            *(s32 *)(obj + 0x70) = objectType;
        }
        i++;
    }
    destroyObjectList(objectList, 2);
}
