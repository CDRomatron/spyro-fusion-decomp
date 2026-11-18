/* identical to sub_08018208 (matched), with its names changed by decompdecomp */
struct Ring {
    u32 *buf;
    s32 unk4;
    u32 head;
    u32 count;
    u32 size;
};

extern struct Ring *D_02006D00[];
extern void sub_08F6D3FC(u32);

void sub_08F6BBA0(s32 idx, u32 arg1) {
    u32 v = arg1 & 0x1FFF;
    struct Ring *r;
    u32 h, m;

    switch (arg1 & 0xFFFF6000) {
    case 0x2000:
        if (idx == 0) {
            sub_08F6D3FC(v & 0x1FFF);
        }
        break;
    case 0x4000:
        r = D_02006D00[idx];
        r->buf[r->head] = v;
        h = r->head;
        m = r->size;
        r->head = (h + 1) & (m - 1);
        r->count++;
        break;
    }
}
