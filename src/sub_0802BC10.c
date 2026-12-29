extern void formatString(void *, void *, s32, s32);
extern void setTextLabelText(void *, void *);
extern u8 D_0805F1A4[];
void sub_0802BC10(u8 *o) {
    u8 buf[0x40];
    formatString(buf, D_0805F1A4, *(s32 *)(o + 0x3DC), 0x14);
    setTextLabelText(o + 0x28C, buf);
}
