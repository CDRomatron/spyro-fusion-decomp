typedef struct { s32 a[5]; } Blk20;

void initScreen(void);
s32 allocateObject(s32);
s32 initMoviePlayer(void);
extern void addScreenObject(u8 *, s32, u8);
s32 sub_08022F78(void);
s32 sub_0801B69C(void);
s32 sub_08023344(s32, s32, s32);
void enableSprites(void);
void setBgMode(s32);
void applyDisplayControl(void);
void BgAffineSet(void *src, s32 dst, s32 mode);
s32 sub_0802D7EC(void);
s32 sub_0802D4AC(s32, s32);
void setFirstFreeTile(s32, s32);
void disableBg(s32);
void enableBg(s32);

/**
 * Initializes the world/level message screen: creates and attaches child screen objects (movie player
 * and UI elements), configures BG2 in affine bitmap mode, and returns the screen object.
 */
s32 *initWorldLevelMessageScreen(s32 *screen, s32 messageParams) {
    Blk20 affineSrc;
    s32 obj;

    initScreen();
    *screen = 0x02003680;
    allocateObject(0x2D4);
    addScreenObject(screen, initMoviePlayer(), 1);
    allocateObject(4);
    addScreenObject(screen, sub_08022F78(), 1);
    obj = allocateObject(0x28);
    addScreenObject(screen, sub_08023344(obj, messageParams, sub_0801B69C()), 1);
    allocateObject(0x14);
    addScreenObject(screen, sub_0802D7EC(), 1);
    addScreenObject(screen, sub_0802D4AC(allocateObject(0x70), 0x02006F28), 1);
    setFirstFreeTile(0x0200A810, 0x200);
    disableBg(0);
    disableBg(1);
    disableBg(2);
    disableBg(3);
    setBgMode(4);
    enableBg(2);
    enableSprites();
    affineSrc = *(Blk20 *)0x0805E104;
    BgAffineSet(&affineSrc, 0x04000020, 1);
    applyDisplayControl();
    return screen;
}
