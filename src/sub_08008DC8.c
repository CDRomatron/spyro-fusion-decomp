void sub_0802E608(void);
s32 getLocalizedString(s32);
void initTextLabel(u8 *, s32, s32, s32);
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
void initSprite(u8 *, s32, s32);

s32 sub_08008DC8(u8 *o, s32 arg1)
{
    sub_0802E608();
    *(u32 *)(o + 0x00) = 0x02001FF0;
    initTextLabel(o + 0x40, getLocalizedString(0x080D265C), 0x0803CB64, 0x0200716C);
    initSprite(o + 0x168, initSpriteAnimation(allocateObject(0x3C), *(u32 *)0x0805DE34), 0x0803CB5C);
    *(u32 *)(o + 0x190) = 0;
    *(u32 *)(o + 0x194) = 0;
    return o;
}
