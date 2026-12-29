/* identical to sub_08007350 (matched), with its names changed by decompdecomp */
u8 hasCard(s32, s32);

s32 countOwnedCards(s32 arg0) {
    s32 cnt = 0;
    s32 i = 0;
    do {
        if (hasCard(arg0, i) != 0) cnt++;
        if (hasCard(arg0, i + 1) != 0) cnt++;
        if (hasCard(arg0, i + 2) != 0) cnt++;
        if (hasCard(arg0, i + 3) != 0) cnt++;
        if (hasCard(arg0, i + 4) != 0) cnt++;
        i += 5;
    } while (i <= 0xC7);
    return cnt;
}
