extern u32 sub_08000278(void *, s32);
extern s32 setInterpPosition(s32, void *);
extern u8 sub_0800D92C(u8 *);
extern s32 isOnGround(void *);
extern void applyObjectStateById(u8 *, s32, u8);
extern u8 *getPlayerControlState(void *);
extern s32 sub_0802C3B4(void *);
extern s32 sub_0802C3CC(void *);
extern u8 D_0805F1BC[];
extern u8 D_0805F1C8[];

typedef struct { s16 off; u8 pad[2]; s32 val; } Fld;
typedef struct { s32 a, b, c; } Triple;

static inline u32 Call78(u8 *obj, s32 off) {
    u8 *p = *(u8 **)obj;
    Fld *f = (Fld *)(p + off);
    return sub_08000278(obj + f->off, f->val);
}

/**
 * Updates player movement input state.
 * Checks directional/input flags and ground/contact conditions to trigger movement callbacks or
 * set interpolation targets, then applies an action callback when the control state requests it.
 */
void updatePlayerMovementInput(u8 *obj) {
    Triple moveVec;
    u8 *interpSlot;

    if (*(u8 *)(*(u8 **)(obj + 0x1C0) + 0x29) == 0) {
        if (!((Call78(obj, 0xC8) >> 6) & 1) || (sub_0800D92C(obj) << 0x18)) {
            Call78(obj, 0x130);
        }
    } else {
        if (!((Call78(obj, 0xC8) >> 7) & 1) || (isOnGround(obj) << 0x18)) {
            Call78(obj, 0x130);
        }
    }
    if (!(sub_0802C3CC(obj) << 0x18)) {
        if ((Call78(obj, 0xC8) >> 4) & 1) {
            moveVec = *(Triple *)D_0805F1BC;
            interpSlot = obj + 0x1BC;
            goto domove;
        }
    }
    if (!(sub_0802C3B4(obj) << 0x18)) {
        if ((Call78(obj, 0xC8) >> 5) & 1) {
            moveVec = *(Triple *)D_0805F1C8;
            interpSlot = obj + 0x1BC;
domove:
            setInterpPosition(*(s32 *)interpSlot, &moveVec);
            goto after;
        }
    }
    applyObjectStateById(obj, 1, 0);
after:
    if ((getPlayerControlState(obj)[8] >> 1) & 1) {
        Call78(obj, 0x160);
    }
}
