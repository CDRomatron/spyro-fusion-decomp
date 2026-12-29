extern void mpFadeOut(s32, s32);
extern s32 mpGetLocalPlayerId(u8 *);
extern s32 mpGetSessionPlayerCount(u8 *);
extern s32 mpGetPlayerCharacter(s32, s32);
extern void sub_08F97710(void);
extern u8 gMpSession[];

typedef struct {
    s32 f0, f4, f8, fC, f10, f14;
    s32 a[4];
    s32 b[4];
} Hdr;

void mpReturnToMainGame(s32 a, s32 b) {
    Hdr *h;
    s32 i;
    s32 *p;
    s32 n;

    mpFadeOut(4, 0x40);
    h = (Hdr *)0x06000000;
    h->fC = mpGetLocalPlayerId(gMpSession);
    h->f10 = mpGetSessionPlayerCount(gMpSession);
    i = 0;
loop1:
    h->a[i] = -1;
    i++;
    if (i <= 3) goto loop1;
    if (b != -1) {
        h->f14 = b;
        n = 0;
        p = h->a;
        goto test2;
loop2:
        *p++ = *(s32 *)(gMpSession + 0x1C + n * 4);
        h->b[n] = mpGetPlayerCharacter((s32)gMpSession, n);
        n++;
test2:
        if (n < mpGetSessionPlayerCount(gMpSession)) goto loop2;
    }
    sub_08F97710();
}
