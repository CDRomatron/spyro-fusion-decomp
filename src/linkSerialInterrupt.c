typedef struct { u16 data[16]; s32 count; } Player;
extern vs32 gLinkTransferCount;
extern s32 gLinkLocalPlayerId;
extern s32 gLinkHighestPlayerId;
extern vu16 gLinkSendValue;
extern Player gLinkReceiveBuffers[4];
extern vu16 D_04000120[4];
void sub_08035DEC(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define SIOMLT_SEND (*(vu16 *)0x0400012A)
#define SIOMULTI D_04000120
#define TIMER3_REG (*(vu32 *)0x0400010C)

static inline void SetSend(u16 value)
{
    SIOMLT_SEND = value;
}

/**
 * Handles a serial link interrupt by buffering received values from connected players, updating
 * link timing/state, and writing the next send value.
 */
void linkSerialInterrupt(void)
{
    s32 i;

    if (!((SIOCNT >> 6) & 1)) {
        gLinkTransferCount++;
        for (i = 0; i < 4; i++) {
            u16 value = SIOMULTI[i];
            if (value != 0xFFFF) {
                s32 count;
                gLinkHighestPlayerId = i >= gLinkHighestPlayerId ? i : gLinkHighestPlayerId;
                count = gLinkReceiveBuffers[i].count;
                if (count < 16) {
                    gLinkReceiveBuffers[i].data[count] = value;
                    gLinkReceiveBuffers[i].count = count + 1;
                }
            }
        }
        if (gLinkLocalPlayerId > 0) {
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FC01;
        } else if (gLinkLocalPlayerId < 0) {
            sub_08035DEC();
        }
        SetSend(gLinkSendValue);
    } else {
        SetSend(0xFFFF);
    }
}
