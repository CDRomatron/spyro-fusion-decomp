void updateLevelObject(u8 *);
void removeObject(u8 *);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 getCurrentLevelIndex(void);
s32 getCurrentWorld(void);
s32 getGameProgress(void);
void sub_080168D0(u8 *);
void sub_0801692C(u8 *);
void sub_080169DC(u8 *);
void sub_0802B1D4(u8 *, s32);

/**
 * Updates a special level object's state machine: handles delayed activation, timed countdown,
 * progress-based animation/variant selection, one-shot trigger behavior, and self-removal.
 */
void updateLevelObjectState(u8 *obj)
{
    s32 world;
    s32 level;
    s32 rating;
    s32 countdown;
    u8 **childPtr;

    if (obj[0x1E8] != 0) {
        sub_080169DC(obj);
    }
    countdown = *(s32 *)(obj + 0x20C);
    childPtr = (u8 **)(obj + 0x1C0);
    if (countdown > 0) {
        *(u8 **)(*childPtr + 0x18) = obj + 0x1EA;
        if ((*(s32 *)(obj + 0x20C) = countdown - 1) == 0) {
            getGameProgress();
            world = getCurrentWorld();
            getGameProgress();
            level = getCurrentLevelIndex();
            rating = sub_08014BE8(getGameProgress(), world, level, 0);
            if (rating == 1) {
                sub_0802B1D4(*childPtr, *(s32 *)(obj + 0x210));
            } else if (rating == 2) {
                sub_0802B1D4(*childPtr, *(s32 *)(obj + 0x214));
            } else if (rating > 2) {
                sub_0802B1D4(*childPtr, *(s32 *)(obj + 0x218));
            }
        }
    }
    if (obj[0x10] != 0 && *(s32 *)(obj + 0x1E0) > 0) {
        if (--*(s32 *)(obj + 0x1E0) == 0) {
            sub_080168D0(obj);
        }
    }
    if ((s32)(obj[0x15C] << 27) < 0 && obj[0x1E9] == 0) {
        sub_0801692C(obj);
        obj[0x1E9] = 1;
    }
    if (**childPtr != 0) {
        removeObject(obj);
    }
    updateLevelObject(obj);
}
