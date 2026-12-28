/* identical to sub_08F6C394 (matched), with its names changed by decompdecomp */
typedef struct { u16 *buf; s32 head; s32 tail; s32 count; s32 cap; } Ring;
void sub_08031C08(s32, void *);
void sub_080362D8(void);
void sub_08036370(void);
extern u8 D_0200A0DC;
extern s32 D_0200A0E8;
extern u8 D_0200A0ED;
extern Ring *D_0200A0F0[];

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

void sub_08035B68(void) {
    s32 i, j;
    sub_08031C08(6, sub_080362D8);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x40; }
    sub_08031C08(7, sub_08036370);
    { u16 m = *(vu16 *)0x04000200; *(vu16 *)0x04000200 = m | 0x80; }
    if (D_0200A0DC) {
        *(vu32 *)0x0400010C = 0;
        *(vu32 *)0x0400010C = 0xC10000;
    } else {
        *(vu32 *)0x0400010C = 0;
    }
    for (i = 0; i < D_0200A0E8; i++) {
        for (j = 0; j < Count(D_0200A0F0[i]); j++) {
            Pop(D_0200A0F0[i]);
            Push(D_0200A0F0[i], 0);
        }
    }
    D_0200A0ED = 0;
}
