typedef struct {
    s32 unk0;
    s32 *items;
    s32 unk8;
    s32 count;
} MpObjList;

typedef struct {
    u8 pad[0x18];
    u8 rng[0x1C];
    MpObjList list;
} MpPaddleMinigame;

void *mpMemset(void *, s32, s32);
u8 *mpPaddleGetTimers(s32);
s32 sub_08F90C48(s32);
s32 mpGetObjectPlayerId(s32);
s32 mpGetPlayerScore(s32, s32);
s32 mpGetSessionPlayerCount(s32);
u16 mpRandomBelow(void *, s32);
void sub_08F903BC(s32);

/**
 * Picks a random eligible paddle player (active, score > 0, not excluded by mask)
 * and triggers its hit/action callback. Used by the paddle minigame when no winner.
 */
void mpPaddleSelectRandomTarget(MpPaddleMinigame *minigame, u8 *excludeMask)
{
    u8 eligible[4];
    s32 eligibleCount;
    s32 i;
    s32 obj;
    MpObjList *list;

    mpMemset(eligible, 0, 4);
    eligibleCount = 0;
    i = 0;
    if (i < minigame->list.count) {
        do {
            list = &minigame->list;
            obj = list->items[i];
            if (*mpPaddleGetTimers(obj) & 1)
                return;
            if (sub_08F90C48(obj) && mpGetPlayerScore(0x03002158, mpGetObjectPlayerId(obj)) > 0) {
                eligible[mpGetObjectPlayerId(obj)] = 1;
                eligibleCount++;
            }
            i++;
        } while (i < list->count);
    }
    if (excludeMask) {
        s32 j;
        for (j = 0; j < 4; j++) {
            if (excludeMask[j] && eligible[j]) {
                eligibleCount--;
                eligible[j] = 0;
            }
        }
    }
    if (eligibleCount == 0)
        return;
    {
        s32 selected = mpRandomBelow(minigame->rng, mpGetSessionPlayerCount(0x03002158));
        while (!eligible[selected]) {
            selected++;
            if (selected < 0)
                selected = mpGetSessionPlayerCount(0x03002158) - 1;
            if (selected > mpGetSessionPlayerCount(0x03002158) - 1)
                selected = 0;
        }
        {
            s32 k = 0;
            MpObjList *list2 = &minigame->list;
            for (; k < list2->count; k++) {
                s32 candidate = list2->items[k];
                if (selected == mpGetObjectPlayerId(candidate))
                    sub_08F903BC(candidate);
            }
        }
    }
}
