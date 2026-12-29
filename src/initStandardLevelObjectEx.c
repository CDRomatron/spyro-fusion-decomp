typedef struct { u8 a:1; u8 b:1; u8 c:1; u8 d:5; } Bits3;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void playSpriteAnimation(s32, void *, s32);
extern void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
extern void *allocateObject(s32);
extern void sub_0800DBA0(void *, void *);
extern void *sub_08019D04(void *);
extern s32 sub_08023344(void *, s32, void *);
extern u8 D_08267BEC[];
extern s32 D_080DFF84[];
extern s32 D_080E797C[];

/**
 * Initializes a standard level object variant: sets up the base sprite object,
 * default fields, and attached child objects/animations.
 */
void *initStandardLevelObjectEx(u8 *obj, s32 *params, s32 animData, u8 *flags)
{
    s32 *childSlot;
    s32 zero;
    initSpriteLevelObject(obj, params[0], animData, 1 & *flags, (Byte1){(*flags >> 1) & 1});
    *(s32 *)(obj + 0) = 0x02004A40;
    *(s32 *)(obj + 0x260) = 0;
    *(u8 *)(obj + 0x264) = 0;
    *(s32 *)(obj + 0x2A8) = 0;
    *(s32 *)(obj + 0x2B0) = 0;
    *(s32 *)(obj + 0x2B4) = 0;
    *(s32 *)(obj + 0x2B8) = 0;
    *(s32 *)(obj + 0x2BC) = 0;
    *(u8 *)(obj + 0x2CC) = 0;
    *(s32 *)(obj + 0x2D0) = 1;
    *(s32 *)(obj + 0x2D4) = 0;
    *(s32 *)(obj + 0x2D8) = 0;
    *(s32 *)(obj + 0x2DC) = 0xD;
    *(u8 *)(obj + 0x2E4) = 0;
    if ((*(u8 **)0x02006950)[4] != 0 && params[1] == D_080DFF84[1]) {
        childSlot = (s32 *)(obj + 0x1DC);
        *childSlot = sub_08023344(allocateObject(0x28), D_080E797C[1], obj);
        playSpriteAnimation(*(s32 *)(obj + 0x1C0), D_08267BEC, 0);
    } else {
        childSlot = (s32 *)(obj + 0x1DC);
        *childSlot = sub_08023344(allocateObject(0x28), params[1], obj);
    }
    zero = 0;
    *(s32 *)(obj + 0x1A4) = zero;
    sub_0800DBA0(obj, sub_08019D04(allocateObject(0x30)));
    *(s32 *)(obj + 0x2E0) = zero;
    ((Bits3 *)(obj + 0x15C))->b = 0;
    ((Bits3 *)(obj + 0x15C))->c = 0;
    return obj;
}
