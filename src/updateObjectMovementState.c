extern u32 sub_08000278(void *, s32);
extern void sub_0800027C(void *, u8, s32);
extern s32 setInterpPosition(s32, void *);
extern void applyObjectStateById(u8 *, s32, u8);
extern u8 *getPlayerControlState(void *);
extern s32 sub_0802C168(void *);
extern s32 sub_0802C1CC(void *);
extern s32 sub_0802C3B4(void *);
extern s32 sub_0802C3CC(void *);
extern u8 D_0805F1BC[];
extern u8 D_0805F1C8[];

typedef struct { s16 off; u8 pad[2]; s32 val; } MethodDesc;
typedef struct { s32 x, y, z; } Vec3i;

static inline u32 CallMethod(u8 *obj, s32 off) {
    u8 *base = *(u8 **)obj;
    MethodDesc *desc = (MethodDesc *)(base + off);
    return sub_08000278(obj + desc->off, desc->val);
}

/**
 * Updates an object's movement/action state from control flags and bounds.
 * Checks action flags to trigger side handlers, applies a movement vector when
 * within bounds, falls back to a default action, then triggers a final action
 * when the player control state requests it.
 */
void updateObjectMovementState(u8 *obj) {
    Vec3i moveVec;
    u8 *interpField;

    if ((CallMethod(obj, 0xC8) >> 6) & 1) {
        u8 *child = *(u8 **)(obj + 0x1C0);
        u8 *desc = *(u8 **)(child + 0x30);
        sub_0800027C(child + *(s16 *)(desc + 0x20), 0, *(s32 *)(desc + 0x24));
        if (sub_0802C168(obj) << 0x18) {
            CallMethod(obj, 0x128);
        }
    }
    if ((CallMethod(obj, 0xC8) >> 7) & 1) {
        s32 baseOffset = 0x1C0;
        u8 *child = *(u8 **)(obj + baseOffset);
        u8 *desc = *(u8 **)(child + 0x30);
        sub_0800027C(child + *(s16 *)(desc + 0x20), 1, *(s32 *)(desc + 0x24));
        if (sub_0802C1CC(obj) << 0x18) {
            CallMethod(obj, baseOffset - 0x98);
        }
    }
    if (!(sub_0802C3CC(obj) << 0x18)) {
        if ((CallMethod(obj, 0xC8) >> 4) & 1) {
            moveVec = *(Vec3i *)D_0805F1BC;
            interpField = obj + 0x1BC;
            goto domove;
        }
    }
    if (!(sub_0802C3B4(obj) << 0x18)) {
        if ((CallMethod(obj, 0xC8) >> 5) & 1) {
            moveVec = *(Vec3i *)D_0805F1C8;
            interpField = obj + 0x1BC;
domove:
            setInterpPosition(*(s32 *)interpField, &moveVec);
            goto after;
        }
    }
    applyObjectStateById(obj, 1, 0);
after:
    if ((getPlayerControlState(obj)[8] >> 1) & 1) {
        CallMethod(obj, 0x160);
    }
}
