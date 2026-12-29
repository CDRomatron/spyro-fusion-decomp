extern u8 D_020025A0[];
extern u8 D_0600A000[];
void sub_0800B164(void *);
void sub_0801B668(void *);

s32 initMoviePlayer(u32 *o) {
    o[0] = (u32)D_020025A0;
    o[1] = 0x06000000;
    o[2] = (u32)D_0600A000;
    o[3] = 0x78;
    sub_0800B164(o + 6);
    sub_0801B668(o);
    return o;
}
