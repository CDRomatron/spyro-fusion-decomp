extern s32 getGameProgress(void);
extern void *getCurrentLevelData(s32);
extern void sub_080251F0(s32, s32);
extern void *allocateObject(s32);
extern s32 sub_08000D54(void *, s32, s32);
extern s32 sub_08001004(void *, s32, s32, s32);
extern s32 initLayerBlendEffect(void *, s32 *);
extern void addScreenObject(u8 *, s32, u8);
extern u8 *D_02006F84;

/**
 * Creates screen objects for the current level's three layer slots.
 * For each enabled slot it scans the level's object entries and spawns the
 * matching effect objects (scroll, split, or blend) onto the screen.
 */
void createLevelLayerObjects(u8 *screen) {
    s32 blendSetup[4];
    s32 nextLayer;
    s32 layer, entryIndex, isEnabled;
    u8 *levelData;
    u8 *layerConfig;

    levelData = getCurrentLevelData(getGameProgress());
    layer = 0;
    do {
        layerConfig = *(u8 **)(screen + 0x38);
        {
            s32 offset = layer * 4;
            s32 configBase = (s32)(layerConfig + 4);
            isEnabled = *(s32 *)(configBase + offset);
        }
        nextLayer = layer + 1;
        if (isEnabled != 0) {
            for (entryIndex = 0; entryIndex < *(s32 *)(levelData + 0x20); entryIndex++) {
                if (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12) == layer) {
                    if (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 4) & 4) {
                        sub_080251F0((s32)D_02006F84, layer);
                        addScreenObject(screen, sub_08000D54(allocateObject(0x3CC), layer,
                            *(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 8)), 1);
                    }
                    if (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 4) & 2) {
                        sub_080251F0((s32)D_02006F84, layer);
                        {
                            s32 value = *(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 8);
                            s32 hi = value >> 16;
                            s32 lo = value & 0xFFFF;
                            addScreenObject(screen, sub_08001004(allocateObject(0x160), layer, hi, lo), 1);
                        }
                    }
                    if (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 4) & 1) {
                        blendSetup[0] = layer;
                        blendSetup[1] = *(u8 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 8);
                        blendSetup[2] = (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 8) & 0xFF00) >> 8;
                        blendSetup[3] = (*(s32 *)(*(u8 **)(levelData + 0x1C) + entryIndex * 12 + 8) & 0xFF0000) >> 16;
                        addScreenObject(screen, initLayerBlendEffect(allocateObject(0x90), blendSetup), 1);
                    }
                }
            }
        }
        layer = nextLayer;
    } while (layer <= 2);
}
