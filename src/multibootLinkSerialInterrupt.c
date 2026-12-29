typedef struct { u16 data[16]; s32 count; } Player;
extern vs32 gMultibootLinkTransferCount;
extern s32 gMultibootLinkLocalPlayerId;
extern s32 gMultibootLinkHighestPlayerId;
extern vu16 gMultibootLinkSendValue;
extern Player gMultibootLinkReceiveBuffers[4];
extern vu16 D_04000120[4];
void initMultibootLinkRole(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define SIOMLT_SEND (*(vu16 *)0x0400012A)
#define SIOMULTI D_04000120
#define TIMER3_REG (*(vu32 *)0x0400010C)

static inline void SetSend(u16 value)
{
    SIOMLT_SEND = value;
}

/**
 * Handles a multiboot serial-link interrupt by buffering received values from connected players,
 * updating transfer and highest-player tracking, then configuring timer 3 for the local role and
 * sending the next link value.
 */
void multibootLinkSerialInterrupt(void)
{
    s32 i;

    if (!((SIOCNT >> 6) & 1)) {
        gMultibootLinkTransferCount++;
        for (i = 0; i < 4; i++) {
            u16 value = SIOMULTI[i];
            if (value != 0xFFFF) {
                s32 count;
                gMultibootLinkHighestPlayerId = i >= gMultibootLinkHighestPlayerId ? i : gMultibootLinkHighestPlayerId;
                count = gMultibootLinkReceiveBuffers[i].count;
                if (count < 16) {
                    gMultibootLinkReceiveBuffers[i].data[count] = value;
                    gMultibootLinkReceiveBuffers[i].count = count + 1;
                }
            }
        }
        if (gMultibootLinkLocalPlayerId > 0) {
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FC01;
        } else if (gMultibootLinkLocalPlayerId < 0) {
            initMultibootLinkRole();
        }
        SetSend(gMultibootLinkSendValue);
    } else {
        SetSend(0xFFFF);
    }
}
