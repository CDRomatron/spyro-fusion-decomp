typedef struct { s32 a, b, c, d; } Blk4;
typedef struct { s32 a, b; } Pair;
typedef struct { u8 b0:1; u8 b1:1; u8 b2:1; u8 b3:1; u8 rest:4; u8 x[3]; } Flags;
extern s32 gMpPlayerSpriteBases[];
extern s32 gMpSpriteDataBase;
extern u8 D_03000E74[];
s32 getMpSpriteDataPtr(s32, s32);
void sub_08F74C50(u8 *, s32, s32);
void initMpSpriteAnimation(u8 *, s32);
void sub_08F72CD8(Pair *, u8 *);
void sub_08F70794(u8 *, s32);
void sub_08F70774(u8 *, s32);
u8 *mpRefreshPlayerSlotSprites(u8 *);

/**
 * Initializes a multiplayer player-slot display object with player/slot ids, copied setup data,
 * sprite animations, default flags/position, and then refreshes its visible sprites.
 */
u8 *initMultiplayerPlayerSlot(u8 *obj, s32 playerId, s32 slotIndex, u8 *setupData) {
    u8 *spriteB;
    u8 *spriteC;
    Pair pos;
    s32 x;
    s32 y;
    Flags *flags;
    u8 *q;
    sub_08F74C50(obj, 1, getMpSpriteDataPtr(gMpPlayerSpriteBases[playerId], 1));
    *(u32 *)(obj + 0x00) = (u32)D_03000E74;
    *(s32 *)(obj + 0x4C) = playerId;
    *(s32 *)(obj + 0x50) = slotIndex;
    *(s32 *)(obj + 0x54) = 0x1000;
    *(s32 *)(obj + 0x58) = 0;
    *(Blk4 *)(obj + 0x64) = *(Blk4 *)setupData;
    *(s32 *)(obj + 0x74) = 0;
    *(u8 *)(obj + 0x78) = 0;
    spriteB = obj + 0x84;
    initMpSpriteAnimation(spriteB, getMpSpriteDataPtr(gMpSpriteDataBase, 0));
    spriteC = obj + 0xBC;
    initMpSpriteAnimation(spriteC, getMpSpriteDataPtr(gMpSpriteDataBase, 0x12));
    flags = (Flags *)(obj + 0x5C);
    flags->b0 = 1;
    flags->b1 = 0;
    q = obj + 0x5F;
    *q = 0;
    q++;
    *q = 0;
    flags->b2 = 0;
    flags->b3 = 0;
    *(s32 *)(obj + 0x5C) &= 0xFF0000FF;
    *(u8 *)(obj + 0x5C) &= 0xF;
    *(s32 *)(obj + 0x60) &= 0xFF0000FF;
    sub_08F72CD8(&pos, obj);
    x = pos.a;
    y = pos.b;
    *(s32 *)(obj + 0x0C) = x;
    *(s32 *)(obj + 0x10) = y;
    *(s32 *)(obj + 0x08) = 0;
    sub_08F70794(spriteB, 2);
    sub_08F70794(spriteC, 3);
    sub_08F70774(spriteC, 1);
    mpRefreshPlayerSlotSprites(obj);
    return obj;
}
