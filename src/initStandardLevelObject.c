typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 a:1; u8 b:1; u8 c:1; u8 d:5; } Bits3;
extern void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
extern void *allocateObject(s32);
extern void playSpriteAnimation(s32, void *, s32);
extern s32 sub_08023344(void *, s32, void *);
extern void sub_0800DBA0(void *, void *);
extern void *sub_08019D04(void *);
extern s32 D_080DFF84[], D_080DFF8C[], D_080DFFB4[], D_080DFFBC[], D_080DFFCC[], D_080E797C[];
extern u8 D_08267BEC[];

/**
 * Initializes a standard level object from a spawn descriptor.
 * Sets up the base sprite object and vtable, clears runtime/state fields, then attaches
 * a child object (using an alternate animation when a global flag is set for specific
 * descriptor types) and a secondary subobject, before clearing two object flags.
 */
void *initStandardLevelObject(u8 *obj, s32 *objDesc, s32 pos, s8 param3, Byte1 param4) {
    u8 param3Byte = (u8)param3;
    u8 param4Byte = param4.b;
    initSpriteLevelObject(obj, objDesc[0], pos, param3Byte, (Byte1){param4Byte});
    *(s32 *)(obj + 0x000) = 0x02004A40;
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
    if (*(u8 *)(*(u8 **)0x02006950 + 4) != 0 &&
        (objDesc[1] == D_080DFF84[1] || objDesc[1] == D_080DFFB4[1] ||
         objDesc[1] == D_080DFF8C[1] || objDesc[1] == D_080DFFBC[1] ||
         objDesc[1] == D_080DFFB4[1] || objDesc[1] == D_080DFFCC[1])) {
        s32 *childObj = (s32 *)(obj + 0x1DC);
        *childObj = sub_08023344(allocateObject(0x28), D_080E797C[1], obj);
        playSpriteAnimation(*(s32 *)(obj + 0x1C0), D_08267BEC, 0);
    } else {
        s32 *childObj = (s32 *)(obj + 0x1DC);
        *childObj = sub_08023344(allocateObject(0x28), objDesc[1], obj);
    }
    {
        s32 zero = 0;
        *(s32 *)(obj + 0x1A4) = zero;
        sub_0800DBA0(obj, sub_08019D04(allocateObject(0x30)));
        *(s32 *)(obj + 0x2E0) = zero;
    }
    ((Bits3 *)(obj + 0x15C))->b = 0;
    ((Bits3 *)(obj + 0x15C))->c = 0;
    return obj;
}
