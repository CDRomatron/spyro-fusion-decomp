typedef struct { u8 b; } __attribute__((packed)) Byte0;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
extern s32 sub_080099B4();
extern s32 allocateObject();
extern s32 initLevelObjectBase();
extern s32 getSoundPlayer();
extern s32 playSound();
extern s32 setObjectState();
extern u32 D_080DD298, D_080DD2C4, D_080DD2F0, D_080E8C00;

/**
 * Spawns one of three level-object variants at an offset position when the object
 * is in spawn state 4, plays its spawn sound, and resets the state.
 */
void SpawnLevelObjectVariant(u8 *obj, s32 variant) {
    s32 *anim;
    Vec2i pos;
    s32 spawned;
    if (*(s32 *)(obj + 0x2A8) == 4) {
        Vec2i basePos = *(Vec2i *)(obj + 0x178);
        s32 idx;
        Vec2i *posPtr = &pos;
        anim = *(s32 **)(obj + 0x280);
        idx = *(s32 *)(obj + 0x27C);
        posPtr->x = basePos.x - (*(s32 *)((s32 *)anim[4])[idx] << 8);
        posPtr->y = basePos.y - (((s32 *)((s32 *)anim[4])[idx])[1] << 8);
        spawned = 0;
        if ((u8)sub_080099B4(*(s32 *)(obj + 0x1DC)) == 0) {
            switch (variant) {
            case 0:
                spawned = initLevelObjectBase(allocateObject(0x1E4), &D_080DD298, pos, (Byte1){{1},{}}, (Byte0){0}, 0);
                playSound(getSoundPlayer(), &D_080E8C00, 0x100);
                break;
            case 1:
                spawned = initLevelObjectBase(allocateObject(0x1E4), &D_080DD2F0, pos, (Byte0){variant}, (Byte0){0}, 0);
                playSound(getSoundPlayer(), &D_080E8C00, 0x100);
                break;
            case 2:
                spawned = initLevelObjectBase(allocateObject(0x1E4), &D_080DD2C4, pos, (Byte1){{1},{}}, (Byte0){0}, 0);
                playSound(getSoundPlayer(), &D_080E8C00, 0x100);
                break;
            }
        }
        if (spawned != 0)
            setObjectState(spawned, 2);
        *(s32 *)(obj + 0x2A8) = 0;
    }
}
