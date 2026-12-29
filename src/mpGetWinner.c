s32 mpGetMatchTimer(u8 *);
s32 mpGetSessionPlayerCount(u8 *);
s32 mpGetPlayerScore(u8 *, s32);
/**
 * Determines the winning player index for the current multiplayer session, or -1 if there is no unique
 * winner yet. Applies mode-specific rules based on the minigame type (positive score, highest score
 * after the match timer expires, or score above 9).
 */
s32 mpGetWinner(u8 *session)
{
    s32 winnerCount = 0;
    s32 winner = -1;
    s32 i;
    s32 j;
    s32 tmp;
    switch (*(s32 *)(session + 0xA8)) {
    case 0:
    case 2:
    case 5:
        for (i = 0; i < mpGetSessionPlayerCount(session); i++) {
            if (mpGetPlayerScore(session, i) > 0) {
                winnerCount++;
                winner = i;
            }
        }
        break;
    case 1:
        if (mpGetMatchTimer(session) <= 0x1C1F)
            return -1;
        winner = 0;
        j = 1;
        tmp = winnerCount;
        goto test1;
    loop1:
        if (mpGetPlayerScore(session, j) > mpGetPlayerScore(session, winner))
            winner = j;
        j++;
        tmp = winnerCount;
    test1:
        winnerCount = tmp;
        tmp = 0;
        if (j < mpGetSessionPlayerCount(session))
            goto loop1;
        winnerCount++;
        j = 0;
        goto test2;
    loop2:
        if (j != winner && mpGetPlayerScore(session, j) == mpGetPlayerScore(session, winner))
            winnerCount++;
        j++;
    test2:
        if (j < mpGetSessionPlayerCount(session))
            goto loop2;
        break;
    case 3:
    case 4:
        for (i = 0; i < mpGetSessionPlayerCount(session); i++) {
            if (mpGetPlayerScore(session, i) > 9) {
                winnerCount++;
                winner = i;
            }
        }
        break;
    default:
        return -1;
    }
    if (winnerCount != 1)
        return -1;
    return winner;
}
