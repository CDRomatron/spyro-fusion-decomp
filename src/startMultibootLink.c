typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void multibootSetInterruptHandler(s32, void *);
void multibootLinkTimerInterruptThumb(void);
void multibootLinkSerialInterruptThumb(void);
extern u8 gMultibootLinkIsParent;
extern s32 gMultibootLinkPlayerCount;
extern u8 gMultibootLinkShutdown;
extern Ring *gMultibootLinkReceiveQueues[];

static inline s32 Count(Ring *r) { return r->count; }
static inline u16 Pop(Ring *r) {
    u16 v = r->buf[r->head];
    r->head = (r->head + 1) & (r->cap - 1);
    r->count--;
    return v;
}
static inline void Push(Ring *r, const u16 &v) {
    r->buf[r->tail] = v;
    r->tail = (r->tail + 1) & (r->cap - 1);
    r->count++;
}

/**
 * Initializes multiboot link IRQ handlers and timer, clears each player's receive queue, and marks the
 * link as running.
 */
void startMultibootLink(void) {
    s32 playerIdx, entryIdx;
    multibootSetInterruptHandler(6, multibootLinkTimerInterruptThumb);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x40; }
    multibootSetInterruptHandler(7, multibootLinkSerialInterruptThumb);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x80; }
    if (gMultibootLinkIsParent) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
    for (playerIdx = 0; playerIdx < gMultibootLinkPlayerCount; playerIdx++) {
        for (entryIdx = 0; entryIdx < Count(gMultibootLinkReceiveQueues[playerIdx]); entryIdx++) {
            Pop(gMultibootLinkReceiveQueues[playerIdx]);
            Push(gMultibootLinkReceiveQueues[playerIdx], 0);
        }
    }
    gMultibootLinkShutdown = 0;
}
