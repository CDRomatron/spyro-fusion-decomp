extern s32 D_03002E68;
extern s32 gMpPlayerAnimationSets[];
extern u8 D_0200E6EC[];
extern u8 D_030008A4[];
extern u8 D_02010C68[];

extern s32 mpGetAnimation(s32, s32);
void sub_08F96C98(void *, void *, s32);
void mpInitSprite(void *, s32);
void mpSetSpritePalette(void *, s32);
void sub_08F920F4(void *, s32);

typedef struct { u8 bit0 : 1; u8 rest : 7; } MpPlayerBitfield;

/**
 * Initializes a multiplayer player object: sets up its base object, body/extra
 * sprites, palette, player index, bounds, and default state fields. Returns the
 * initialized player object.
 */
s32 mpInitPlayer(u8 *player, s32 playerIndex, s32 pos, s32 bounds) {
    s32 *animSetPtr;
    u8 *bodySprite;
    u8 *extraSprite;
    u8 *baseSprite;
    animSetPtr = &D_03002E68;
    sub_08F96C98(player, (void *)pos, mpGetAnimation(*animSetPtr, 1));
    *(u32 *)player = (u32)D_030008A4;
    bodySprite = player + 0x54;
    mpInitSprite(bodySprite, mpGetAnimation(gMpPlayerAnimationSets[playerIndex], 1));
    extraSprite = player + 0x8C;
    mpInitSprite(extraSprite, (s32)D_02010C68);
    *(s32 *)(player + 0xC4) = playerIndex;
    *(s32 *)(player + 0xD0) = 0;
    *(s32 *)(player + 0xDC) = 0;
    *(s32 *)(player + 0xE0) = -1;
    *(s32 *)(player + 0xE4) = 0;
    *(s32 *)(player + 0xE8) = bounds;
    *(s32 *)(player + 0xEC) = 0;
    *(s32 *)(player + 0xF0) = 0;
    baseSprite = player + 0x1C;
    mpSetSpritePalette(baseSprite, mpGetAnimation(*animSetPtr, D_0200E6EC[*(s32 *)(player + 0xC4)]));
    ((MpPlayerBitfield *)(player + 0xC8))->bit0 = 0;
    *(s32 *)(player + 0xC8) &= 0xFFFE0001;
    *(u16 *)(baseSprite + 0xAE) &= 1;
    ((MpPlayerBitfield *)(player + 0xCC))->bit0 = 0;
    *(s32 *)(player + 0xCC) &= 0xFFFE0001;
    sub_08F920F4(bodySprite, 2);
    sub_08F920F4(extraSprite, 2);
    return (s32)player;
}
