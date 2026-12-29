typedef struct { s32 w0, w1, w2, w3, w4; } Glob;
extern Glob D_03001A50;
s32 D_08F91AA8(void *);
s32 D_08F91AC4(void *, u32, s32);
s32 D_08F91DD8(void *, u32, s32, s32, s32 *, s32 *, s32);
s32 D_08F91BF4(void *, u32, s32, s32, s32 *, s32 *, s32);
void sub_08F8F030(void *, s32, s32);

void mpDrawSprite(u8 *arg0, u32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 amt = D_03001A50.w4;
    s32 sh = D_03001A50.w1;
    s32 shift = amt << sh;
    s32 v, x, r, cnt, off, off2;
    u8 *p, *pp;
    u16 h;
    s32 val;
    void *cfg;
    v = D_08F91AA8(arg0);
    x = *arg2;
    if (x == 0x100 && *arg3 == x && arg4 == 0) {
        r = D_08F91AC4(arg0, arg1, shift);
    } else if (x <= 0xFF || *arg3 <= 0xFF) {
        r = D_08F91DD8(arg0, arg1, shift, v, arg2, arg3, arg4);
    } else {
        r = D_08F91BF4(arg0, arg1, shift, v, arg2, arg3, arg4);
    }
    if (*(s32 *)(arg0 + 0x1C) == 1) r *= 2;
    cfg = &D_03001A50;
    cnt = *(s32 *)(arg0 + 0xC);
    p = *(u8 **)(arg0 + 8);
    pp = *(u8 **)p;
    off = *(s32 *)(p + 4);
    h = *(u16 *)(off + cnt * 2);
    off2 = h * 24;
    val = *(s32 *)((u8 *)(*(u8 **)(pp + 4)) + off2 + 4);
    sub_08F8F030(cfg, val, r);
}
