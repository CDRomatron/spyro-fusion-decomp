extern u16 mpRandomBelow(s32 *, s32);
void sub_08F90C04();
void *mpInitMinigame(void *, s32, s32, s32);
s32 mpGetSessionPlayerCount(u8 *);
void mpSetPlayerScore(u8 *, s32, s32);
s32 mpGetPlayerScore(u8 *, s32);
extern u8 gMpSession[];
extern u32 D_0200E8AC[];
struct ZTail { u8 pad[0x108]; s32 a, b; };

static inline void SetMode(s32 o, s32 a) { sub_08F90C04(o, a, -1); }

u8 *sub_08F92114(u8 *arg0, s32 arg1, s32 arg2) {
    s32 i, j, x, v;
    u32 *p;

    mpInitMinigame(arg0, arg1, arg2, 5);
    *(s32 **)arg0 = (s32 *)0x030009CC;
    p = (u32 *)(arg0 + 0x100);
    *p = (u16)(s32)mpRandomBelow(arg0 + 0x18, 0x12C);
    p = (u32 *)(arg0 + 0x104);
    *p = (u16)(s32)mpRandomBelow(arg0 + 0x18, 0x708);
    ((struct ZTail *)arg0)->a = 0;
    ((struct ZTail *)arg0)->b = 0;

    i = 0;
    goto test1;
loop1:
    mpSetPlayerScore(gMpSession, i, 0xA);
    i++;
test1:
    if (i < mpGetSessionPlayerCount(gMpSession)) goto loop1;

    j = 0;
    goto test2;
loop2:
    x = mpGetPlayerScore(gMpSession, j) + D_0200E8AC[*(s32 *)(gMpSession + 0x2C + j * 4)];
    mpSetPlayerScore(gMpSession, j, x);
    v = *(s32 *)(gMpSession + 0x2C + j * 4);
    if (v == 3 || v == 5) {
        SetMode(*(s32 *)(*(u8 **)(arg0 + 0x38) + j * 4), 1);
    }
    j++;
test2:
    if (j < mpGetSessionPlayerCount(gMpSession)) goto loop2;

    return arg0;
}
