typedef struct { s32 a, b, c; } Tri;
typedef struct { s32 x, y; } Pair;
typedef struct { u8 pad[0x28]; u8 f28, f29; } Inner;
typedef struct { u8 pad[4]; u8 f4, f5; } Sub;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
extern void initCharacterBase(void *, s32, s32, s32, Byte1, Byte1, U1);
extern void setPlayerHealth(void *, s32);
extern s32 getPlayerHealth(void *);
extern void callCharacterMethod148(void *);
extern Pair *calcCharacterScreenOffset(void *);
extern s32 sub_0802A318(s32, void *, void *, u8, Byte1);
extern s32 initSpriteLevelObject(s32, void *, void *, u8, Byte1);
extern s32 allocateObject(s32);
extern void sub_0802A240(s32, s32);
extern void sub_0802A234(s32, s32);
extern void sub_0802A218(s32, s32);
extern s32 setInterpPosition(s32, void *);
extern u8 D_02003BB0[];
extern Tri D_0805E314;
extern u8 D_0829E628[];
extern u8 D_082D1C34[];

/**
 * Initializes a player character object.
 * Sets up the base character state, installs the character vtable, creates the health bar and
 * optional secondary sprite, computes the camera-relative screen offset, and resets interpolation
 * and motion fields.
 */
void *initPlayerCharacter(u8 *obj, s32 config, s32 x, s32 y, Byte1 flipX, Byte1 flipY, Byte1 createExtraSprite) {
    u8 *pos;
    Inner **sprite;
    s32 healthSprite;
    s32 zero;
    Tri defaultInterpPos;
    u8 createExtraSpriteVal;
    u8 flipXVal = flipX.b;
    u8 flipYVal = flipY.b;
    createExtraSpriteVal = createExtraSprite.b;
    do { initCharacterBase(obj, config, x, y, (Byte1){flipXVal}, (Byte1){flipYVal}, (U1){{1},{}}); } while (0);
    *(void **)(obj + 0) = D_02003BB0;
    zero = 0;
    {
        s32 *fieldPtr;
        fieldPtr = (s32 *)(obj + 0x270); *fieldPtr = zero;
        fieldPtr = (s32 *)(obj + 0x26C); *fieldPtr = zero;
        fieldPtr = (s32 *)(obj + 0x268); *fieldPtr = zero;
    }
    setPlayerHealth(obj, 4);
    {
        s32 *slot = (s32 *)(obj + 0x258);
        s32 alloc = allocateObject(0x1F8);
        u8 spriteFlipX;
        Byte1 spriteFlipY;
        pos = obj + 0x178;
        sprite = (Inner **)(obj + 0x1C0);
        spriteFlipX = (*sprite)->f28;
        spriteFlipY.b = (*sprite)->f29;
        healthSprite = sub_0802A318(alloc, D_082D1C34, pos, spriteFlipX, spriteFlipY);
        *slot = healthSprite;
        sub_0802A240(healthSprite, getPlayerHealth(obj));
        sub_0802A234(*slot, ((Sub *)(obj + 0x170))->f5 << 8);
        sub_0802A218(*slot, ((Sub *)(obj + 0x170))->f4 << 8);
    }
    if (createExtraSpriteVal != 0) {
        s32 *slot = (s32 *)(obj + 0x25C);
        s32 alloc = allocateObject(0x1DC);
        u8 spriteFlipX;
        Byte1 spriteFlipY;
        spriteFlipX = (*sprite)->f28;
        spriteFlipY.b = (*sprite)->f29;
        *slot = initSpriteLevelObject(alloc, D_0829E628, pos, spriteFlipX, spriteFlipY);
    } else {
        *(s32 *)(obj + 0x25C) = createExtraSpriteVal;
    }
    *(Pair *)(obj + 0x260) = *calcCharacterScreenOffset(obj);
    callCharacterMethod148(obj);
    defaultInterpPos = D_0805E314;
    setInterpPosition(*(s32 *)(obj + 0x1BC), &defaultInterpPos);
    *(s32 *)(obj + 0x2F8) = 0;
    *(s32 *)(obj + 0x2FC) = 0;
    return obj;
}
