extern void sub_08F759B8(s32, s32);
extern s32 sub_08F6EB20(u8 *);
extern s32 getMpMatchPlayerCount(u8 *);
extern s32 getMpMatchPlayerId(s32, s32);
extern void sub_08F75678(void);
extern u8 gMpMatchState[];

typedef struct {
    s32 f0, f4, f8, fC, f10, f14;
    s32 a[4];
    s32 b[4];
} Hdr;

void sub_08F6FFE0(s32 a, s32 b) {
    Hdr *h;
    s32 i;
    s32 *p;
    s32 n;

    sub_08F759B8(4, 0x40);
    h = (Hdr *)0x06000000;
    h->fC = sub_08F6EB20(gMpMatchState);
    h->f10 = getMpMatchPlayerCount(gMpMatchState);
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
        *p++ = *(s32 *)(gMpMatchState + 0x1C + n * 4);
        h->b[n] = getMpMatchPlayerId((s32)gMpMatchState, n);
        n++;
test2:
        if (n < getMpMatchPlayerCount(gMpMatchState)) goto loop2;
    }
    sub_08F75678();
}
