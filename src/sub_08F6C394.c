typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void multibootSetInterruptHandler(s32, void *);
void multibootLinkTimerInterruptThumb(void);
void multibootLinkSerialInterruptThumb(void);
extern u8 gMultibootLinkIsParent;
extern s32 gMultibootLinkPlayerCount;
extern u8 D_03001605;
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

void sub_08F6C394(void) {
    s32 i, j;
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
    for (i = 0; i < gMultibootLinkPlayerCount; i++) {
        for (j = 0; j < Count(gMultibootLinkReceiveQueues[i]); j++) {
            Pop(gMultibootLinkReceiveQueues[i]);
            Push(gMultibootLinkReceiveQueues[i], 0);
        }
    }
    D_03001605 = 0;
}
