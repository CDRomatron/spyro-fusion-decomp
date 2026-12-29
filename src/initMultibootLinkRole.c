extern u8 gMultibootLinkIsParent;
extern s32 D_030015F8, gMultibootLinkLocalPlayerId;
extern u16 gMultibootLinkSendValue;

#define SIOCNT (*(vu16 *)0x04000128)

static inline u8 IsParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

static inline s32 GetId(void)
{
    return (SIOCNT & 0x30) >> 4;
}

void initMultibootLinkRole(void)
{
    u8 parent = ((SIOCNT >> 2) ^ 1) & 1;
    gMultibootLinkIsParent = parent;
    gMultibootLinkLocalPlayerId = GetId();
    D_030015F8 = 8;
    gMultibootLinkSendValue = 0xFFFF;
    if (gMultibootLinkIsParent) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
}
