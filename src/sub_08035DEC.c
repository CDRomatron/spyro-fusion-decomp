extern u8 D_0200A0DC;
extern s32 D_0200A0E0, gLinkLocalPlayerId;
extern u16 gLinkSendValue;

#define SIOCNT (*(vu16 *)0x04000128)

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

static inline s32 GetId(void)
{
    return (SIOCNT & 0x30) >> 4;
}

void sub_08035DEC(void)
{
    u8 parent = ((SIOCNT >> 2) ^ 1) & 1;
    D_0200A0DC = parent;
    gLinkLocalPlayerId = GetId();
    D_0200A0E0 = 8;
    gLinkSendValue = 0xFFFF;
    if (D_0200A0DC) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
}
