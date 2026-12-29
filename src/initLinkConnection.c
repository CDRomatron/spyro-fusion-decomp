typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void setInterruptHandler(s32, void *);
void linkTimerInterrupt(void);
void linkSerialInterrupt(void);
extern u8 gLinkIsMaster;
extern s32 gLinkPlayerCount;
extern u8 D_0200A0ED;
extern Ring *gLinkReceiveQueues[];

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
 * Initializes the link cable connection.
 * Installs timer and serial interrupt handlers, enables their IRQs, configures timer 3 for the
 * master side, then clears all receive queues.
 */
void initLinkConnection(void) {
    s32 i, j;
    setInterruptHandler(6, linkTimerInterrupt);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x40; }
    setInterruptHandler(7, linkSerialInterrupt);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x80; }
    if (gLinkIsMaster) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
    for (i = 0; i < gLinkPlayerCount; i++) {
        for (j = 0; j < Count(gLinkReceiveQueues[i]); j++) {
            Pop(gLinkReceiveQueues[i]);
            Push(gLinkReceiveQueues[i], 0);
        }
    }
    D_0200A0ED = 0;
}
