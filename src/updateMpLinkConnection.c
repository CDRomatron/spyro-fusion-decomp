extern LinkQueue gMpLinkSendQueue;
extern LinkQueue *gMpLinkReceiveQueues[LINK_MAX_PLAYERS];
extern s32 gMpLinkLocalPlayerId, gMpLinkPlayerCount, gMpLinkState, gMpLinkStateTimer, gMpLinkHighestPlayerId;
extern vs32 gMpLinkTransferCount;
extern u16 gMpLinkSendValue, gMpLinkGameId;
extern LinkReceiveBuffer gMpLinkReceiveBuffers[LINK_MAX_PLAYERS];
extern void (*gMpLinkDisconnectCallback)(s32);
extern s32 gMpLinkDisconnectArg;
extern u8 multibootLinkSerialInterruptThumb[], multibootLinkTimerInterruptThumb[];
void setMpInterruptHandler(s32, void *);
void resetMpLink(void);
s32 countMpLinkPlayersSending(LinkQueue **queues, u16 value, s32 minCount);
/* the overlay's own copy of the indirect-call thunk: jumps to fn with arg in r0 */
void _call_via_r1_08F8F284(s32 arg, void (*fn)(s32));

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
 * This is the link multiplayer program's own copy of updateLinkConnection.
 */
void updateMpLinkConnection(void)
{
    s32 matchingPlayers;
    LinkReceiveBuffer *buffers;

    IME = 0;
    switch (gMpLinkState) {
    case LINK_STATE_OPEN:
        if (!areAllConsolesReady()) {
            if (++gMpLinkStateTimer == 15) {
                setMpInterruptHandler(INTERRUPT_SERIAL, multibootLinkSerialInterruptThumb);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_SERIAL);
                }
                setMpInterruptHandler(INTERRUPT_TIMER3, multibootLinkTimerInterruptThumb);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_TIMER3);
                }
                RCNT = 0;
                SIOCNT = SIO_MULTIPLAYER_115200_IRQ;
                gMpLinkState = LINK_STATE_WAIT_FOR_CONSOLES;
                gMpLinkStateTimer = 0;
            }
        }
        break;
    case LINK_STATE_WAIT_FOR_CONSOLES:
        gMpLinkTransferCount;
        if (isLinkParent()) {
            if (areAllConsolesReady()) {
                if (++gMpLinkStateTimer == 60) {
                    if (isLinkParent())
                    {
                        u16 control = SIOCNT;
                        SIOCNT = control | SIO_START;
                    }
                    gMpLinkState = LINK_STATE_IDENTIFY;
                    gMpLinkStateTimer = 0;
                }
            } else {
                gMpLinkStateTimer = 0;
            }
        } else if (gMpLinkTransferCount >= 0) {
            gMpLinkState = LINK_STATE_IDENTIFY;
            gMpLinkStateTimer = 0;
        }
        break;
    case LINK_STATE_IDENTIFY:
        if (gMpLinkLocalPlayerId >= 0 && gMpLinkPlayerCount == 0) {
            if (countMpLinkPlayersSending(gMpLinkReceiveQueues, gMpLinkGameId, 2) == 1) {
                resetMpLink();
            } else if (++gMpLinkStateTimer == 30) {
                matchingPlayers = countMpLinkPlayersSending(gMpLinkReceiveQueues, gMpLinkGameId, 4);
                if (matchingPlayers > 1 && gMpLinkLocalPlayerId < matchingPlayers) {
                    s32 playerCount = countMpLinkPlayersSending(gMpLinkReceiveQueues, gMpLinkGameId, 1);
                    gMpLinkSendValue = LINK_NO_DATA;
                    clearLinkQueue(&gMpLinkSendQueue);
                    buffers = gMpLinkReceiveBuffers;
                    clearLinkQueue(gMpLinkReceiveQueues[0]);
                    buffers[0].count = 0;
                    clearLinkQueue(gMpLinkReceiveQueues[1]);
                    buffers[1].count = 0;
                    clearLinkQueue(gMpLinkReceiveQueues[2]);
                    buffers[2].count = 0;
                    {
                        s32 *lastCount = &buffers[3].count;
                        clearLinkQueue(gMpLinkReceiveQueues[3]);
                        *lastCount = 0;
                    }
                    gMpLinkPlayerCount = playerCount;
                } else {
                    resetMpLink();
                }
                if (gMpLinkPlayerCount != 0)
                    gMpLinkState = LINK_STATE_CONNECTED;
            }
        }
        break;
    case LINK_STATE_CONNECTED:
        if (gMpLinkPlayerCount != 0 && gMpLinkHighestPlayerId >= gMpLinkPlayerCount) {
            resetMpLink();
            if (gMpLinkDisconnectCallback != 0)
                _call_via_r1_08F8F284(gMpLinkDisconnectArg, gMpLinkDisconnectCallback);
        }
        break;
    }
    IME = 1;
}
