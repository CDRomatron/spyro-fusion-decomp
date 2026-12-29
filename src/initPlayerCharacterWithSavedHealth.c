typedef struct { s32 a, b, c; } Tri;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
typedef struct { u8 pad[0x28]; u8 f28; Byte1 f29; } Inner;
typedef struct { u8 pad[4]; u8 b4, b5; } Pair170;
extern void initCharacterBase(void *, s32, s32, s32, Byte1, Byte1, U1);
extern void sub_0801FA90(void *, Tri *);
extern s8 isCurrentLevelType0(void);
extern s32 sub_08014904(void);
extern s32 getGameProgress(void);
extern void setPlayerHealth(void *, s32);
extern s32 allocateObject(s32);
extern s32 sub_0802A318(s32, void *, void *, u8, Byte1);
extern s32 getPlayerHealth(void *);
extern void sub_0802A240(s32, s32);
extern void sub_0802A234(s32, s32);
extern void sub_0802A218(s32, s32);
extern s32 sub_0800BC64(s32);
extern void sub_0802B1D4(void *, void *);
extern void *D_02003E28;
extern u8 *D_02006950;
extern Tri D_0805E338;
extern u8 D_082D1C34[];
extern u8 D_082D1C4C[];

/**
 * Initializes a player character variant that restores saved health in level type 0.
 * Sets up the base character, creates its health bar sprite and an auxiliary object, and applies
 * an alternate sprite setup when the global flag at D_02006950[6] is set.
 */
void *initPlayerCharacterWithSavedHealth(u8 *obj, s32 config, s32 x, s32 y, Byte1 flipX, Byte1 flipY)
{
    Tri interpPos;
    s32 *healthSpriteSlot;
    s32 *auxSlot;
    s32 alloc;
    void *pos;
    Inner **spritePtr;
    Inner *sprite;
    u8 flipXVal = flipX.b;
    u8 flipYVal = flipY.b;
    do { initCharacterBase(obj, config, x, y, (Byte1){flipXVal}, (Byte1){flipYVal}, (U1){{1},{}}); } while (0);
    *(void **)(obj + 0) = &D_02003E28;
    *(s32 *)(obj + 0x268) = 0;
    *(s32 *)(obj + 0x26C) = 0;
    *(s32 *)(obj + 0x270) = 0;
    *(u8 *)(obj + 0x278) = 0;
    *(u8 *)(obj + 0x279) = 0;
    interpPos = D_0805E338;
    sub_0801FA90(obj, &interpPos);
    getGameProgress();
    if (isCurrentLevelType0() != 0) {
        getGameProgress();
        setPlayerHealth(obj, sub_08014904());
    } else {
        setPlayerHealth(obj, 4);
    }
    healthSpriteSlot = (s32 *)(obj + 0x258);
    alloc = allocateObject(0x1F8);
    pos = obj + 0x178;
    spritePtr = (Inner **)(obj + 0x1C0);
    sprite = *spritePtr;
    {
        u8 spriteFlipX = sprite->f28;
        Byte1 spriteFlipY = sprite->f29;
        *healthSpriteSlot = sub_0802A318(alloc, D_082D1C34, pos, spriteFlipX, spriteFlipY);
    }
    sub_0802A240(*healthSpriteSlot, getPlayerHealth(obj));
    sub_0802A234(*healthSpriteSlot, ((Pair170 *)(obj + 0x170))->b5 << 8);
    sub_0802A218(*healthSpriteSlot, ((Pair170 *)(obj + 0x170))->b4 << 8);
    auxSlot = (s32 *)(obj + 0x274);
    *auxSlot = sub_0800BC64(allocateObject(0x34));
    if (D_02006950[6] != 0) {
        sub_0802B1D4(*spritePtr, D_082D1C4C);
    }
    *(s32 *)(obj + 0x27C) = -1;
    return obj;
}
