void initScreen(void);
void sub_0801B668(void *);
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
void *initSprite(s32, s32, s32);
s32 initTextLabel(s32, s32, s32, s32);
void sub_0802D198(s32, s32);
s32 getLocalizedString(s32);
void setSpriteAnimationMode(s32, s32);

/**
 * Initializes a timed screen object: sets default state fields, registers it
 * with the screen system, and creates its icon sprites and status text label.
 */
s32 initTimedScreen(u8 *screen) {
    s32 obj;

    initScreen();
    *(s32 *)(screen + 0x00) = 0x02002C58;
    *(s32 *)(screen + 0x20) = 0;
    *(s32 *)(screen + 0x24) = 0;
    *(s32 *)(screen + 0x2C) = 0;
    *(s32 *)(screen + 0x30) = 0;
    *(s32 *)(screen + 0x34) = 0;
    *(s32 *)(screen + 0x38) = 0;
    *(s32 *)(screen + 0x3C) = 0;
    *(s32 *)(screen + 0x40) = 0;
    *(s32 *)(screen + 0x44) = 0;
    *(s32 *)(screen + 0x48) = -0x2D;
    *(s32 *)(screen + 0x4C) = 0;
    *(s32 *)(screen + 0x50) = 0;
    *(s32 *)(screen + 0x54) = 0;
    *(u8 *)(screen + 0x58) = 0;
    *(s32 *)(screen + 0x60) = 0;
    *(u8 *)(screen + 0x68) = 0;
    *(s32 *)(screen + 0x6C) = -1;
    *(s32 *)(screen + 0x70) = 5;
    *(s32 *)(screen + 0x74) = 0;
    *(s32 *)(screen + 0x78) = 0;
    sub_0801B668(screen);

    obj = allocateObject(0x28);
    *(void **)(screen + 0x18) = initSprite(obj, initSpriteAnimation(allocateObject(0x3C), *(s32 *)0x0805DE24), 0x0805DDDC);

    obj = allocateObject(0x28);
    *(void **)(screen + 0x1C) = initSprite(obj, initSpriteAnimation(allocateObject(0x3C), *(s32 *)0x0805DE34), 0x0805DDE4);

    obj = allocateObject(0x128);
    *(s32 *)(screen + 0x28) = initTextLabel(obj, getLocalizedString(0x080D265C), 0x0805DDEC, 0x0200716C);
    sub_0802D198(*(s32 *)(screen + 0x28), 0x0805DDC8);

    setSpriteAnimationMode(*(s32 *)(*(s32 *)(screen + 0x18) + 0x20), 2);
    return (s32)screen;
}
