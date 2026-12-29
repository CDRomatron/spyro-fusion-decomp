extern u8 gMpLinkIsParent;
extern s32 D_03001320, gMpLinkLocalPlayerId;
extern u16 gMpLinkSendValue;

#define SIOCNT (*(vu16 *)0x04000128)

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

static inline s32 GetId(void)
{
    return (SIOCNT & 0x30) >> 4;
}

void initMpLinkRole(void)
{
    u8 parent = ((SIOCNT >> 2) ^ 1) & 1;
    gMpLinkIsParent = parent;
    gMpLinkLocalPlayerId = GetId();
    D_03001320 = 8;
    gMpLinkSendValue = 0xFFFF;
    if (gMpLinkIsParent) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
}
