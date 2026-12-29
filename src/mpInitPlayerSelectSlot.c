extern u8 D_0300083C[];
extern s32 D_03000674[];
extern u8 D_0201157C[];
extern u8 D_02011864[];
extern s32 gMpPortraitAnimations[];

void sub_08F9ADFC(void);
s32 mpInitSprite(void *, s32);
s32 sub_08F8FC50(void *, s32);
s32 sub_08F8FC8C(void *, s32);
void sub_08F9633C(void *, s32, s32);
void sub_08F920F4(void *, s32);
void *mpAllocateObject(s32);

/**
 * Initializes a multiplayer player-select slot widget: sets its position/index
 * state, creates portrait and frame sprites, resolves the selected character,
 * and optionally attaches an extra graphic for empty slots.
 */
void *mpInitPlayerSelectSlot(u8 *obj, u8 *pos, s32 index, s32 playerCount, s32 playerCharacters, s32 selectedPlayer, s32 unk50, s32 unk54, s32 emptySlotGraphic) {
    u8 *portraitSprite;
    u8 *frameSprite;
    u8 *extraSprite;
    void *alloc;
    s32 posX, posY;
    s32 zero;
    s32 playerIndex;
    u8 *statePtr;
    u8 *spritePtr;
    s32 *slotAnimSet;
    s32 *portraitAnimSet;

    sub_08F9ADFC();
    *(u32 *)obj = (u32)D_0300083C;
    posX = *(s32 *)pos;
    posY = *(s32 *)(pos + 4);
    *(s32 *)(obj + 0x04) = posX;
    *(s32 *)(obj + 0x08) = posY;
    *(s32 *)(obj + 0x0C) = index;
    *(s32 *)(obj + 0x10) = playerCount;
    *(s32 *)(obj + 0x14) = playerCharacters;
    *(s32 *)(obj + 0x18) = selectedPlayer;
    *(s32 *)(obj + 0x1C) = unk50;
    *(s32 *)(obj + 0x20) = unk54;
    statePtr = obj + 0x24;
    zero = 0;
    *(u8 *)statePtr = zero;
    *(s32 *)(obj + 0x28) = zero;
    spritePtr = statePtr + 8;
    slotAnimSet = D_03000674;
    playerIndex = *(s32 *)(obj + 0x0C);
    mpInitSprite(spritePtr, slotAnimSet[playerIndex]);
    portraitSprite = obj + 0x64;
    mpInitSprite(portraitSprite, (s32)D_0201157C);
    frameSprite = obj + 0x9C;
    mpInitSprite(frameSprite, (s32)D_02011864);
    extraSprite = obj + 0xD4;
    *(s32 *)extraSprite = zero;
    if ((sub_08F8FC50(obj, *(s32 *)(*(u8 **)(obj + 0x14) + *(s32 *)(obj + 0x0C) * 4)) << 0x18) == 0) {
        *(s32 *)(*(u8 **)(obj + 0x14) + *(s32 *)(obj + 0x0C) * 4) =
            sub_08F8FC8C(obj, *(s32 *)(*(u8 **)(obj + 0x14) + *(s32 *)(obj + 0x0C) * 4));
    }
    portraitAnimSet = gMpPortraitAnimations;
    sub_08F9633C(portraitSprite, portraitAnimSet[*(s32 *)(*(u8 **)(obj + 0x14) + *(s32 *)(obj + 0x0C) * 4)], 0);
    sub_08F920F4(portraitSprite, 1);
    sub_08F9633C(frameSprite, (s32)D_02011864, 2);
    if (emptySlotGraphic != 0) {
        alloc = mpAllocateObject(0x38);
        *(s32 *)extraSprite = mpInitSprite(alloc, emptySlotGraphic);
    }
    return obj;
}
