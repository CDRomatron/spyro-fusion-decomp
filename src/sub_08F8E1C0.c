/* identical to sub_08F6C394 (matched), with its names changed by decompdecomp */
typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void sub_08F8DC88(s32, void *);
void D_02001CBD(void);
void D_02001D55(void);
extern u8 D_0300131C;
extern s32 D_03001328;
extern u8 D_0300132D;
extern Ring *D_03001330[];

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

void sub_08F8E1C0(void) {
    s32 i, j;
    sub_08F8DC88(6, D_02001CBD);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x40; }
    sub_08F8DC88(7, D_02001D55);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x80; }
    if (D_0300131C) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
    for (i = 0; i < D_03001328; i++) {
        for (j = 0; j < Count(D_03001330[i]); j++) {
            Pop(D_03001330[i]);
            Push(D_03001330[i], 0);
        }
    }
    D_0300132D = 0;
}
