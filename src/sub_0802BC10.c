extern void sub_08036D90(void *, void *, s32, s32);
extern void sub_0802D18C(void *, void *);
extern u8 D_0805F1A4[];
void sub_0802BC10(u8 *o) {
    u8 buf[0x40];
    sub_08036D90(buf, D_0805F1A4, *(s32 *)(o + 0x3DC), 0x14);
    sub_0802D18C(o + 0x28C, buf);
}
