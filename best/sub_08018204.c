struct Ring {
    u32 *buf;
    s32 unk4;
    u32 head;
    u32 count;
    u32 size;
};

extern struct Ring *D_02006D00[];
extern u8 *gCtx;
extern void sub_0800021C(u32);

void sub_08018204(s32 arg0, u32 arg1) {
    u32 v = *(u32 *)(gCtx + 0x4C) << 8;
    u32 r3 = arg1 & 0x1FFF;
    struct Ring *r;

    switch (arg1 & 0xFFFF6000) {
    case 0x2000:
        if (v == 0) {
            sub_0800021C(r3 & 0x1FFF);
        }
        break;
    case 0x4000:
        r = D_02006D00[v];
        r->buf[r->head] = r3;
        r->head = (r->head + 1) & (r->size - 1);
        r->count++;
        break;
    }
}
