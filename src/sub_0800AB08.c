extern void processMovieChunks(void *);

void sub_0800AB08(u8 *arg0) {
    u8 *p;
    u8 *v;
    u32 *cnt;
    u16 lim;
    u32 c;
    s16 d;

    *(s32 *)(arg0 + 0xA0) = *(s32 *)(arg0 + 0xA0) + *(s32 *)(arg0 + 0x18);
    cnt = (u32 *)(arg0 + 0x9C);
    lim = *(u16 *)(arg0 + 0x0E);
    c = *cnt;
    if (c < lim) {
        *cnt = c + 1;
        processMovieChunks(arg0);
        return;
    }
    if (c == lim) {
        *cnt = c + 1;
        processMovieChunks(arg0);
        *(s32 *)(arg0 + 0x2B4) = *(s32 *)(arg0 + 0x2B4) + 1;
        return;
    }
    p = *(u8 **)arg0;
    v = *(u8 **)p;
    d = *(s16 *)(v + 0x28);
    ((void (*)(u8 *, s32))*(void **)(v + 0x2C))(p + d, *(s32 *)(arg0 + 4));
    *cnt = 2;
    processMovieChunks(arg0);
}
