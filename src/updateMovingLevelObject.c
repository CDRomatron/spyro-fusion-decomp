void clampMovingObjectVelocity(u8 *);
void _call_via_r1(void *, void *);
void updateLevelObject(u8 *);

/**
 * Updates a moving level object each frame by advancing timers, applying velocity, calling a component
 * update, and refreshing level-object state.
 */
void updateMovingLevelObject(u8 *obj) {
    s32 scratch;
    s32 scratch2;
    s32 *pCounterA;
    s32 *pCounterB;
    s32 *posPtr;
    s32 velOfs;
    s32 posX;
    s32 posY;

    if (*(s32 *)(obj + 0x1F4) != *(s32 *)(obj + 0x1F8) && *(u8 *)(obj + 0x1DE) == 0) {
        scratch = *(s32 *)(obj + 0x1E4);
        if (scratch < 0) *(s32 *)(obj + 0x1E4) = scratch + (s32)0xFFFFFED4;
        scratch2 = *(s32 *)(obj + 0x1E4);
        if (scratch2 > 0) *(s32 *)(obj + 0x1E4) = scratch2 + 0x12C;
    }
    if (*(u8 *)(obj + 0x1DD) != 0 || *(u8 *)(obj + 0x1DE) != 0) {
        pCounterA = (s32 *)(obj + 0x1F0);
        scratch = 0;
        goto store1;
    }
    pCounterA = (s32 *)(obj + 0x1F0);
    scratch = *pCounterA;
    if (scratch > 0x63) goto skip1;
    scratch++;
store1:
    *pCounterA = scratch;
skip1:

    if (*(u8 *)(obj + 0x1DC) != 0 || *(u8 *)(obj + 0x1DE) != 0) {
        pCounterB = (s32 *)(obj + 0x1EC);
        scratch2 = 0;
        goto store2;
    }
    pCounterB = (s32 *)(obj + 0x1EC);
    scratch2 = *pCounterB;
    if (scratch2 > 0x63) goto skip2;
    scratch2++;
store2:
    *pCounterB = scratch2;
skip2:

    if (*(s32 *)(obj + 0x1EC) > 2) clampMovingObjectVelocity(obj);

    if (*(u8 *)(obj + 0x1DE) == 0) {
        posPtr = (s32 *)(obj + 0x178);
        velOfs = 0x1E0;
        posX = *posPtr;
        posX += *(s32 *)(obj + velOfs);
        posY = *(s32 *)((u8 *)posPtr + 4);
        posY += *(s32 *)(obj + velOfs + 4);
        *posPtr = posX;
        *(s32 *)(obj + 0x17C) = posY;
    }
    {
        u8 *componentVtablePtr = *(u8 **)(obj + 0x1FC);
        u8 *componentVtable = *(u8 **)componentVtablePtr;
        _call_via_r1(componentVtablePtr + *(s16 *)(componentVtable + 0x10), *(void **)(componentVtable + 0x14));
    }
    updateLevelObject(obj);
}
