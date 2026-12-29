typedef struct { u16 data[16]; s32 count; } Player;
extern vs32 gMpLinkTransferCount;
extern s32 gMpLinkLocalPlayerId;
extern s32 gMpLinkHighestPlayerId;
extern vu16 gMpLinkSendValue;
extern Player gMpLinkReceiveBuffers[4];
extern vu16 D_04000120[4];
void initMpLinkRole(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define SIOMLT_SEND (*(vu16 *)0x0400012A)
#define SIOMULTI D_04000120
#define TIMER3_REG (*(vu32 *)0x0400010C)

static inline void SetSend(u16 value)
{
    SIOMLT_SEND = value;
}

/**
 * Handles a multiplayer serial-link interrupt by buffering received values from connected players,
 * updating transfer and highest-player tracking, then configuring timer 3 for the local role and
 * sending the next link value.
 */
void mpLinkSerialInterrupt(void)
{
    s32 i;

    if (!((SIOCNT >> 6) & 1)) {
        gMpLinkTransferCount++;
        for (i = 0; i < 4; i++) {
            u16 value = SIOMULTI[i];
            if (value != 0xFFFF) {
                s32 count;
                gMpLinkHighestPlayerId = i >= gMpLinkHighestPlayerId ? i : gMpLinkHighestPlayerId;
                count = gMpLinkReceiveBuffers[i].count;
                if (count < 16) {
                    gMpLinkReceiveBuffers[i].data[count] = value;
                    gMpLinkReceiveBuffers[i].count = count + 1;
                }
            }
        }
        if (gMpLinkLocalPlayerId > 0) {
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FC01;
        } else if (gMpLinkLocalPlayerId < 0) {
            initMpLinkRole();
        }
        SetSend(gMpLinkSendValue);
    } else {
        SetSend(0xFFFF);
    }
}
