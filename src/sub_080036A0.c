typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void initStandardLevelObject(u8 *, s32, s32, u8, Byte1);
extern s32 getLocalizedString(s32);
extern void initTextLabel(u8 *, s32, s32, s32);
extern s32 allocateObject(s32);
extern s32 initSpriteAnimation(s32, s32);
extern void initSprite(u8 *, s32, s32);
extern void sub_08000314(s32, s32);
u8 *sub_080036A0(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4)
{
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initStandardLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = 0x02001550;
    *(u32 *)(o + 0x2E8) = 0;
    initTextLabel(o + 0x2EC, getLocalizedString(0x080D265C), 0x0803C92C, 0x0200716C);
    initSprite(o + 0x414, initSpriteAnimation(allocateObject(0x3C), *(u32 *)0x0805DE34), 0x0803C924);
    sub_08000314(*(s32 *)(o + 0x1BC), 0x19);
    return o;
}
