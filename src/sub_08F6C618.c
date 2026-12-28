extern u8 D_030015F4;
extern s32 D_030015F8, D_030015FC;
extern u16 D_03001618;

#define SIOCNT (*(vu16 *)0x04000128)

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

static inline s32 GetId(void)
{
    return (SIOCNT & 0x30) >> 4;
}

void sub_08F6C618(void)
{
    u8 parent = ((SIOCNT >> 2) ^ 1) & 1;
    D_030015F4 = parent;
    D_030015FC = GetId();
    D_030015F8 = 8;
    D_03001618 = 0xFFFF;
    if (D_030015F4) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
}
