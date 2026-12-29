typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void setMpInterruptHandler(s32, void *);
void multibootLinkTimerInterruptThumb(void);
void multibootLinkSerialInterruptThumb(void);
extern u8 gMpLinkIsParent;
extern s32 gMpLinkPlayerCount;
extern u8 D_0300132D;
extern Ring *gMpLinkReceiveQueues[];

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
 * Initializes the multiplayer link cable connection.
 * Installs timer and serial interrupt handlers, enables their IRQs, configures timer 3 for the
 * parent side, then clears all receive queues.
 */
void initMpLinkConnection(void) {
    s32 i, j;
    setMpInterruptHandler(6, multibootLinkTimerInterruptThumb);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x40; }
    setMpInterruptHandler(7, multibootLinkSerialInterruptThumb);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x80; }
    if (gMpLinkIsParent) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
    for (i = 0; i < gMpLinkPlayerCount; i++) {
        for (j = 0; j < Count(gMpLinkReceiveQueues[i]); j++) {
            Pop(gMpLinkReceiveQueues[i]);
            Push(gMpLinkReceiveQueues[i], 0);
        }
    }
    D_0300132D = 0;
}
