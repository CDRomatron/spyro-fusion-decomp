extern LinkQueue gLinkSendQueue;
extern LinkQueue *gLinkReceiveQueues[LINK_MAX_PLAYERS];
extern s32 gLinkLocalPlayerId, gLinkPlayerCount, gLinkState, gLinkStateTimer, gLinkHighestPlayerId;
extern vs32 gLinkTransferCount;
extern u16 gLinkSendValue, gLinkGameId;
extern LinkReceiveBuffer gLinkReceiveBuffers[LINK_MAX_PLAYERS];
extern void (*gLinkDisconnectCallback)(s32);
extern s32 gLinkDisconnectArg;
void setInterruptHandler(s32, void *);
void resetLink(void);
s32 countLinkPlayersSending(LinkQueue **queues, u16 value, s32 minCount);
void linkTimerInterrupt(void);
void linkSerialInterrupt(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define RCNT (*(vu16 *)0x04000134)
#define IE (*(vu16 *)0x04000200)
#define IME (*(vu16 *)0x04000208)

#define SIO_START 0x80
#define SIO_MULTIPLAYER_115200_IRQ 0x6003

#define INTERRUPT_TIMER3 6
#define INTERRUPT_SERIAL 7

static inline void clearLinkQueue(LinkQueue *queue)
{
    queue->head = 0;
    queue->tail = 0;
    queue->count = 0;
}

static inline u8 areAllConsolesReady(void)
{
    return (SIOCNT >> 3) & 1;
}

static inline u8 isLinkParent(void)
{
    return ((SIOCNT >> 2) ^ 1) & 1;
}

/**
 * Advances the link cable connection by one step, with interrupts off: opens the serial port, waits for the
 * other consoles, checks that they all send the same game id and records how many players there are.
 * Once connected, it resets the link and calls the disconnect callback if an unexpected extra console shows up.
 */
void updateLinkConnection(void)
{
    s32 matchingPlayers;
    LinkReceiveBuffer *buffers;

    IME = 0;
    switch (gLinkState) {
    case LINK_STATE_OPEN:
        if (!areAllConsolesReady()) {
            if (++gLinkStateTimer == 15) {
                setInterruptHandler(INTERRUPT_SERIAL, linkSerialInterrupt);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_SERIAL);
                }
                setInterruptHandler(INTERRUPT_TIMER3, linkTimerInterrupt);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_TIMER3);
                }
                RCNT = 0;
                SIOCNT = SIO_MULTIPLAYER_115200_IRQ;
                gLinkState = LINK_STATE_WAIT_FOR_CONSOLES;
                gLinkStateTimer = 0;
            }
        }
        break;
    case LINK_STATE_WAIT_FOR_CONSOLES:
        gLinkTransferCount;
        if (isLinkParent()) {
            if (areAllConsolesReady()) {
                if (++gLinkStateTimer == 60) {
                    if (isLinkParent())
                    {
                        u16 control = SIOCNT;
                        SIOCNT = control | SIO_START;
                    }
                    gLinkState = LINK_STATE_IDENTIFY;
                    gLinkStateTimer = 0;
                }
            } else {
                gLinkStateTimer = 0;
            }
        } else if (gLinkTransferCount >= 0) {
            gLinkState = LINK_STATE_IDENTIFY;
            gLinkStateTimer = 0;
        }
        break;
    case LINK_STATE_IDENTIFY:
        if (gLinkLocalPlayerId >= 0 && gLinkPlayerCount == 0) {
            if (countLinkPlayersSending(gLinkReceiveQueues, gLinkGameId, 2) == 1) {
                resetLink();
            } else if (++gLinkStateTimer == 30) {
                matchingPlayers = countLinkPlayersSending(gLinkReceiveQueues, gLinkGameId, 4);
                if (matchingPlayers > 1 && gLinkLocalPlayerId < matchingPlayers) {
                    s32 playerCount = countLinkPlayersSending(gLinkReceiveQueues, gLinkGameId, 1);
                    gLinkSendValue = LINK_NO_DATA;
                    clearLinkQueue(&gLinkSendQueue);
                    buffers = gLinkReceiveBuffers;
                    clearLinkQueue(gLinkReceiveQueues[0]);
                    buffers[0].count = 0;
                    clearLinkQueue(gLinkReceiveQueues[1]);
                    buffers[1].count = 0;
                    clearLinkQueue(gLinkReceiveQueues[2]);
                    buffers[2].count = 0;
                    {
                        s32 *lastCount = &buffers[3].count;
                        clearLinkQueue(gLinkReceiveQueues[3]);
                        *lastCount = 0;
                    }
                    gLinkPlayerCount = playerCount;
                } else {
                    resetLink();
                }
                if (gLinkPlayerCount != 0)
                    gLinkState = LINK_STATE_CONNECTED;
            }
        }
        break;
    case LINK_STATE_CONNECTED:
        if (gLinkPlayerCount != 0 && gLinkHighestPlayerId >= gLinkPlayerCount) {
            resetLink();
            if (gLinkDisconnectCallback != 0)
                gLinkDisconnectCallback(gLinkDisconnectArg);
        }
        break;
    }
    IME = 1;
}
