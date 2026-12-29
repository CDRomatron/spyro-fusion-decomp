typedef struct { s32 a, b; } Pos;
typedef struct { s32 pad[14]; s32 ids[5]; } Obj;
extern Pos D_0805F324;
extern u8 D_0805F32C[];
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern s32 getCurrentWorld(s32);
extern s32 getGameProgress(void);
extern s32 getMenuButtons(Obj *);
extern s32 initTextButton(s32, u8 *, Pos *);
extern void appendToObjectList(s32, s32);
extern s32 allocateObject(s32);

/**
 * Builds the world-select text buttons for all unlocked worlds except the current world,
 * adding them to the menu and recording their world IDs.
 */
void populateWorldSelectButtons(Obj *menu) {
    Pos buttonPos = D_0805F324;
    s32 count = 0, world;
    for (world = 0; world <= 4; world++) {
        if (sub_08014BE8(getGameProgress(), world, 0, 0) > 1) {
            if (world != getCurrentWorld(getGameProgress())) {
                s32 buttons = getMenuButtons(menu);
                s32 button = initTextButton(allocateObject(0x134), D_0805F32C + world * 8, &buttonPos);
                appendToObjectList(buttons, button);
                buttonPos.b += 0x12;
                menu->ids[count++] = world;
            }
        }
    }
}
