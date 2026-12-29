typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
s32 initSpriteLevelObject(void *, s32, s32, s32, Byte1);
void createMenuItemObjects(void *, s32);
void sub_08009778(void *, s32);

void *sub_080098D0(u8 *o, s32 *arg1, s32 arg2)
{
    u8 *p;
    long long k;
    initSpriteLevelObject(o, *arg1, arg2, 0, (Byte1){{0},{}});
    *(s32 *)(o + 0x000) = 0x02002158;
    *(s32 *)(o + 0x27C) = 0;
    *(s32 **)(o + 0x280) = arg1;
    *(s32 *)(o + 0x290) = 0;
    *(s32 *)(o + 0x298) = 0;
    *(u8 *)(o + 0x284) = 0;
    createMenuItemObjects(o, arg2);
    p = o + 0x15C;
    k = 3; k = -k; *p = *p & k;
    k = 5; k = -k; *p = *p & k;
    sub_08009778(o, 0);
    return o;
}
