extern LinkQueue gMultibootLinkSendQueue;
extern LinkQueue *gMultibootLinkReceiveQueues[LINK_MAX_PLAYERS];
extern s32 gMultibootLinkLocalPlayerId, gMultibootLinkPlayerCount, gMultibootLinkState;
extern s32 gMultibootLinkStateTimer, gMultibootLinkHighestPlayerId;
extern vs32 gMultibootLinkTransferCount;
extern u16 gMultibootLinkSendValue, gMultibootLinkGameId;
extern LinkReceiveBuffer gMultibootLinkReceiveBuffers[LINK_MAX_PLAYERS];
extern void (*gMultibootLinkDisconnectCallback)(s32);
extern s32 gMultibootLinkDisconnectArg;
/* RAM addresses of the interrupt handlers, with the Thumb bit set */
extern u8 multibootLinkSerialInterruptThumb[], multibootLinkTimerInterruptThumb[];
void multibootSetInterruptHandler(s32, void *);
void multibootResetLink(void);
s32 multibootCountLinkPlayersSending(LinkQueue **queues, u16 value, s32 minCount);
/* the multiboot program's own copy of the indirect-call thunk: jumps to fn with arg in r0 */
void _call_via_r1_08F6D458(s32 arg, void (*fn)(s32));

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
 * This is the copy of updateLinkConnection in the multiboot program, which runs on consoles without a cartridge.
 */
void multibootUpdateLinkConnection(void)
{
    s32 matchingPlayers;
    LinkReceiveBuffer *buffers;

    IME = 0;
    switch (gMultibootLinkState) {
    case LINK_STATE_OPEN:
        if (!areAllConsolesReady()) {
            if (++gMultibootLinkStateTimer == 15) {
                multibootSetInterruptHandler(INTERRUPT_SERIAL, multibootLinkSerialInterruptThumb);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_SERIAL);
                }
                multibootSetInterruptHandler(INTERRUPT_TIMER3, multibootLinkTimerInterruptThumb);
                {
                    u16 enabled = IE;
                    IE = enabled | (1 << INTERRUPT_TIMER3);
                }
                RCNT = 0;
                SIOCNT = SIO_MULTIPLAYER_115200_IRQ;
                gMultibootLinkState = LINK_STATE_WAIT_FOR_CONSOLES;
                gMultibootLinkStateTimer = 0;
            }
        }
        break;
    case LINK_STATE_WAIT_FOR_CONSOLES:
        gMultibootLinkTransferCount;
        if (isLinkParent()) {
            if (areAllConsolesReady()) {
                if (++gMultibootLinkStateTimer == 60) {
                    if (isLinkParent())
                    {
                        u16 control = SIOCNT;
                        SIOCNT = control | SIO_START;
                    }
                    gMultibootLinkState = LINK_STATE_IDENTIFY;
                    gMultibootLinkStateTimer = 0;
                }
            } else {
                gMultibootLinkStateTimer = 0;
            }
        } else if (gMultibootLinkTransferCount >= 0) {
            gMultibootLinkState = LINK_STATE_IDENTIFY;
            gMultibootLinkStateTimer = 0;
        }
        break;
    case LINK_STATE_IDENTIFY:
        if (gMultibootLinkLocalPlayerId >= 0 && gMultibootLinkPlayerCount == 0) {
            if (multibootCountLinkPlayersSending(gMultibootLinkReceiveQueues, gMultibootLinkGameId, 2) == 1) {
                multibootResetLink();
            } else if (++gMultibootLinkStateTimer == 30) {
                matchingPlayers = multibootCountLinkPlayersSending(gMultibootLinkReceiveQueues, gMultibootLinkGameId, 4);
                if (matchingPlayers > 1 && gMultibootLinkLocalPlayerId < matchingPlayers) {
                    s32 playerCount = multibootCountLinkPlayersSending(gMultibootLinkReceiveQueues, gMultibootLinkGameId, 1);
                    gMultibootLinkSendValue = LINK_NO_DATA;
                    clearLinkQueue(&gMultibootLinkSendQueue);
                    buffers = gMultibootLinkReceiveBuffers;
                    clearLinkQueue(gMultibootLinkReceiveQueues[0]);
                    buffers[0].count = 0;
                    clearLinkQueue(gMultibootLinkReceiveQueues[1]);
                    buffers[1].count = 0;
                    clearLinkQueue(gMultibootLinkReceiveQueues[2]);
                    buffers[2].count = 0;
                    {
                        s32 *lastCount = &buffers[3].count;
                        clearLinkQueue(gMultibootLinkReceiveQueues[3]);
                        *lastCount = 0;
                    }
                    gMultibootLinkPlayerCount = playerCount;
                } else {
                    multibootResetLink();
                }
                if (gMultibootLinkPlayerCount != 0)
                    gMultibootLinkState = LINK_STATE_CONNECTED;
            }
        }
        break;
    case LINK_STATE_CONNECTED:
        if (gMultibootLinkPlayerCount != 0 && gMultibootLinkHighestPlayerId >= gMultibootLinkPlayerCount) {
            multibootResetLink();
            if (gMultibootLinkDisconnectCallback != 0)
                _call_via_r1_08F6D458(gMultibootLinkDisconnectArg, gMultibootLinkDisconnectCallback);
        }
        break;
    }
    IME = 1;
}
