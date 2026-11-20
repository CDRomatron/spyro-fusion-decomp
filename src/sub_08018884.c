extern void sub_08018CBC(s32 *, s32, s32);
extern void sub_08018D00(s32 *, s32, s32);
extern void sub_08031314(s32);

void sub_08018884(s32 *o) {
    s32 v, x0, x1, y0, y1;
    sub_08031314(o[0x64 / 4]);
    v = (o[0x20 / 4] - o[0x10 / 4]) >> 8;
    v = v - (v & 0xF);
    if (v < 0) v += 0xF;
    x0 = v >> 4;
    v = (o[0x20 / 4] + o[0x10 / 4] - 1) >> 8;
    v = v - (v & 0xF);
    if (v < 0) v += 0xF;
    x1 = v >> 4;
    v = (o[0x24 / 4] - o[0x14 / 4]) >> 8;
    v = v - (v & 0xF);
    if (v < 0) v += 0xF;
    y0 = v >> 4;
    v = (o[0x24 / 4] + o[0x14 / 4] - 1) >> 8;
    v = v - (v & 0xF);
    if (v < 0) v += 0xF;
    y1 = v >> 4;
    sub_08018CBC(o, y0, y1);
    sub_08018D00(o, x0, x1);
}
