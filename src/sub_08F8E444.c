extern u8 D_0300131C;
extern s32 D_03001320, D_03001324;
extern u16 D_03001340;

#define SIOCNT (*(vu16 *)0x04000128)

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

static inline s32 GetId(void)
{
    return (SIOCNT & 0x30) >> 4;
}

void sub_08F8E444(void)
{
    u8 parent = ((SIOCNT >> 2) ^ 1) & 1;
    D_0300131C = parent;
    D_03001324 = GetId();
    D_03001320 = 8;
    D_03001340 = 0xFFFF;
    if (D_0300131C) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
}
