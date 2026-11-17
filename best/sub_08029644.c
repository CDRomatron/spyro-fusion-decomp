void sub_08000278(void *, s32);
void sub_08019870(void *);

static inline void CallVt(u8 *o) {
    u8 *e = *(u8 **)o;
    sub_08000278(o + *(s16 *)(e + 0x10), *(s32 *)(e + 0x14));
}

void sub_08029644(u8 *arg0) {
    s32 *tbl;
    s32 x, y;
    s32 v;
    u8 *p;

    tbl = (s32 *)0x0805F110;
    x = tbl[0];
    y = tbl[1];
    v = *(s32 *)(arg0 + 0x48);
    if (v < 0) {
        v += 0xF;
    }
    p = *(u8 **)(arg0 + 0x38);
    *(s32 *)(p + 4) = x + ((v >> 4) * 4);
    *(s32 *)(p + 8) = y;
    tbl = (s32 *)0x0805F120;
    x = tbl[0];
    y = tbl[1];
    v = *(s32 *)(arg0 + 0x4C);
    if (v < 0) {
        v += 0xF;
    }
    p = *(u8 **)(arg0 + 0x3C);
    *(s32 *)(p + 4) = x + ((v >> 4) * 4);
    *(s32 *)(p + 8) = y;
    CallVt(*(u8 **)(arg0 + 0x3C));
    CallVt(*(u8 **)(arg0 + 0x38));
    CallVt(*(u8 **)(arg0 + 0x44));
    CallVt(*(u8 **)(arg0 + 0x40));
    sub_08019870(arg0);
}
