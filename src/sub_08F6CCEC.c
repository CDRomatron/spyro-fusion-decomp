/* identical to sub_080364C0 (matched), with its names changed by decompdecomp */
struct Queue16 { u16 *buf; s32 head; s32 tail; s32 count; s32 size; };
extern struct Queue16 *gMultibootLinkReceiveQueues[];
#define REG_IME (*(vu16 *)0x04000208)

static inline s32 Queue16_IsEmpty(struct Queue16 *q)
{
    s32 n = q->count;
    s32 empty = 0;
    if (n == 0)
        empty = 1;
    return empty;
}

u8 sub_08F6CCEC(s32 idx, u16 *out)
{
    struct Queue16 *q;
    s32 ret = 0;

    REG_IME = 0;
    q = gMultibootLinkReceiveQueues[idx];
    if (!Queue16_IsEmpty(q)) {
        s32 h = q->head;
        u16 v = q->buf[h];
        s32 size = q->size;
        q->head = (h + 1) & (size - 1);
        q->count--;
        *out = v;
        ret = 1;
    }
    REG_IME = 1;
    return ret;
}
