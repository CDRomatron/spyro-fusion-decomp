void sub_08F9625C(void *);
s32 mpGetMatchTimer(void *);
void sub_08F937CC(void *);
void sub_08F94CAC(void *);
void sub_08F94CF4(void *);
void mpResolveEntityCollisions(void *);
s32 mpGetObjectPlayerId(s32);
s32 sub_08F90C48(s32);
void sub_08F954F4(void *, s32, s32);
s32 *mpGetBackgroundScroll(s32);
void mpSetSessionView(void *, s32 *, void *);
s32 mpGetWinner(void *);
void sub_08F94B2C(void *, s32);
void sub_08F93920(void *);
extern u8 gMpSession[], D_0200E774[];
struct L4A24 { s32 f0; s32 *data; s32 f8; s32 count; };

/**
 * Runs one frame of multiplayer match logic: updates entities/collisions, syncs player states,
 * updates the session camera/view, and handles winner/end-of-match timing.
 */
void updateMultiplayerMatchFrame(u8 *match)
{
    s32 i;
    struct L4A24 *list;
    s32 x;
    s32 y;
    s32 viewPos[2];
    if (mpGetMatchTimer(gMpSession) <= 0xB3)
        sub_08F9625C(match + 0x84);
    if (match[0xBC] == 0) {
        sub_08F9625C(match + 0xBC);
        return;
    }
    sub_08F937CC(match);
    sub_08F94CAC(match);
    sub_08F94CF4(match);
    mpResolveEntityCollisions(match);
    i = 0;
    do { list = (struct L4A24 *)(match + 0x34); } while (0);
    for (; i < list->count; i++) {
        s32 obj = list->data[i];
        y = mpGetObjectPlayerId(obj);
        sub_08F954F4(gMpSession, y, sub_08F90C48(obj));
    }
    if (*(s32 *)(match + 0xF4) != 0) {
        if (--*(s32 *)(match + 0xF8) == 0)
            *(s32 *)(match + 0xF4) = 0;
    }
    {
    s32 scroll = mpGetBackgroundScroll(*(s32 *)(match + 0x2C))[0];
    x = scroll >> 8;
    scroll = mpGetBackgroundScroll(*(s32 *)(match + 0x2C))[1];
    y = scroll >> 8;
    }
    viewPos[0] = x;
    viewPos[1] = y;
    mpSetSessionView(gMpSession, viewPos, match + 0x1C);
    if (mpGetWinner(gMpSession) == -1)
        return;
    if (*(s32 *)(match + 0xFC) == 0)
        sub_08F94B2C(match, mpGetWinner(gMpSession));
    if (++*(s32 *)(match + 0xFC) == 0xF1)
        sub_08F93920(D_0200E774);
}
