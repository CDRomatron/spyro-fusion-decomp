u32 sub_08F8EE1C(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

extern void sub_0802B324(void *);
extern void sub_0801EA74(void *);
void sub_0802BC5C(u8 *o) {
    sub_0802B324(o + 0x3B4);
    sub_0801EA74(o);
}

extern void sub_0802B3F4(void *);
extern void sub_0802D1B0(void *);
extern void sub_08020088(void *);
void sub_0802BC3C(u8 *o) {
    sub_0802B3F4(o + 0x3B4);
    sub_0802D1B0(o + 0x28C);
    sub_08020088(o);
}

extern void sub_08036D90(void *, void *, s32, s32);
extern void sub_0802D18C(void *, void *);
extern u8 D_0805F1A4[];
void sub_0802BC10(u8 *o) {
    u8 buf[0x40];
    sub_08036D90(buf, D_0805F1A4, *(s32 *)(o + 0x3DC), 0x14);
    sub_0802D18C(o + 0x28C, buf);
}
