typedef struct { u8 *src; u32 unk4; u32 remain; u32 wpos; u32 rpos; u32 count; u8 flags; u8 mask; u8 window[0x1000]; } Lz;
typedef union { struct { u16 lo:8; u16 hi:8; } b; struct { u16 off:12; u16 len:4; } f; } LzTok;
u32 sub_08FB4DEC(Lz *lz, u32 n) {
    u32 done, left; LzTok t;
    if (lz->remain < n) left = lz->remain; else left = n;
    lz->remain -= left;
    done = left;
    __repair_rows: { if (left != 0) {
        do {
            if (lz->count != 0) {
                u32 r = lz->rpos; u32 w = lz->wpos;
                lz->window[w] = lz->window[r];
                lz->wpos = (w + 1) & 0xFFF;
                lz->rpos = (r + 1) & 0xFFF;
                lz->count--; left--;
            } else {
                if (lz->mask == 0) { lz->flags = *lz->src++; lz->mask = 0x80; }
                if (lz->flags & lz->mask) {
                    t.b.hi = *lz->src++;
                    t.b.lo = *lz->src++;
                    lz->rpos = (lz->wpos - t.f.off - 1) & 0xFFF;
                    lz->count = t.f.len + 3;
                } else {
                    u32 w = lz->wpos;
                    lz->window[w] = *lz->src++;
                    left--;
                    lz->wpos = (w + 1) & 0xFFF;
                }
                lz->mask >>= 1;
            }
        } while (left != 0);
    } }
if (0) goto __repair_rows;
    return done;
}
