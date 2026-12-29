extern u32 sub_08000278(u8 *, s32);
extern s32 isOnGround(u8 *);
extern s32 canMoveUpward(u8 *);
extern u8 *getPlayerControlState(u8 *);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);

typedef struct { s16 off; u8 pad[2]; s32 val; } Fld;

static inline u32 Call78(u8 *obj, u8 *table, s32 offset) {
    Fld *entry = (Fld *)(table + offset);
    return sub_08000278(obj + entry->off, entry->val);
}

/**
 * Handles the player's standing state: transitions to jump, fall, or walk
 * depending on ground contact and control input.
 */
void handlePlayerStandingState(u8 *obj) {
    if (*(u8 *)*(u8 **)(obj + 0x1C0) != 0) {
        if (((Call78(obj, *(u8 **)obj, 0xC8) >> 4) & 1) ||
            ((Call78(obj, *(u8 **)obj, 0xC8) >> 5) & 1))
            Call78(obj, *(u8 **)obj, 0x128);
        else
            Call78(obj, *(u8 **)obj, 0x130);
    }
    if ((*(u8 *)(getPlayerControlState(obj) + 8) & 1) && ((canMoveUpward(obj) << 0x18) != 0)) {
        Call78(obj, *(u8 **)obj, 0x180);
        playSound(getSoundPlayer(), 0x080E86A8, 0x100);
        Call78(obj, *(u8 **)obj, 0x138);
    } else if ((isOnGround(obj) << 0x18) == 0) {
        Call78(obj, *(u8 **)obj, 0x180);
        Call78(obj, *(u8 **)obj, 0x178);
    } else if ((*(u8 *)(getPlayerControlState(obj) + 8) >> 1) & 1) {
        Call78(obj, *(u8 **)obj, 0x180);
        Call78(obj, *(u8 **)obj, 0x160);
    }
}
