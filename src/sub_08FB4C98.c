typedef struct {
    u8 *src;
    u32 unk4;
    u32 remain;
    s32 pos;
    s32 copyPos;
    s32 copyLen;
    u8 flags;
    u8 mask;
    u8 win[0x1000];
} LzState;

typedef union {
    u32 w;
    u8 b[4];
} LzTok;

u32 sub_08FB4C98(LzState *s, u8 *dst, u32 size) {
    u32 n;
    u32 total;
    LzTok t;

    if (s->remain < size)
        size = s->remain;
    n = size;
    s->remain -= n;
    total = n;
    if (total != 0) {
        do {
            if (s->copyLen != 0) {
                s32 cp = s->copyPos;
                s32 p = s->pos;
                u8 c = s->win[cp];
                s->win[p] = c;
                *dst++ = c;
                s->pos = (p + 1) & 0xFFF;
                s->copyPos = (cp + 1) & 0xFFF;
                s->copyLen--;
                n--;
            } else {
                if (s->mask == 0) {
                    s->flags = *s->src++;
                    s->mask = 0x80;
                }
                if (s->flags & s->mask) {
                    t.b[1] = *s->src++;
                    t.b[0] = *s->src++;
                    s->copyPos = (s->pos - ((t.w << 20) >> 20) - 1) & 0xFFF;
                    s->copyLen = ((t.w >> 12) & 0xF) + 3;
                } else {
                    u8 c;
                    u8 *src;
                    s32 p;
                    p = s->pos;
                    src = s->src;
                    c = *src++;
                    do {
                        s->win[p] = c;
                    } while (0);
                    n--;
                    *dst++ = c;
                    s->src = src;
                    s->pos = (p + 1) & 0xFFF;
                }
                s->mask >>= 1;
            }
        } while (n != 0);
    }
    return total;
}
