typedef struct SpinOutcomeEntry {
    s32 base;
    s32 range;
    s32 weight;
} SpinOutcomeEntry;

typedef struct SpinOutcomeDesc {
    s32 field0;
    s32 min;
    s32 max;
    SpinOutcomeEntry *entries;
} SpinOutcomeDesc;

void *allocateObject(s32);
s32 getRandomNumber(void);
s32 modulo(s32, s32);
void initMoviePlayback(s32, void *, void *, s32);
void sub_0800B008(s32, s32, void *, s32);
s32 sub_0800B164(void *);
void sub_0800C568(void *, s32);
void sub_0801B090(void *, s32);
s32 sub_08034BFC(void);

/**
 * Initializes a spin-outcome prize screen variant. Picks a random duration and a
 * weighted random prize value from the descriptor, sets up the prize movie
 * playback, then enters the initial outcome state.
 */
void *initSpinOutcomeScreen(u8 *screen, SpinOutcomeDesc *desc)
{
    s32 count, totalWeight, pick, i, roll;

    sub_0800C568(screen, 0x3C);
    *(u32 *)(screen + 0x00) = 0x02003720;
    *(s32 *)(screen + 0x34) = desc->field0;
    *(s32 *)(screen + 0x40) = 0;
    *(s32 *)(screen + 0x44) = 0;
    *(s32 *)(screen + 0x4C) = 0;
    *(s32 *)(screen + 0x70) = 0;
    *(s32 *)(screen + 0x74) = 1;
    {
        s32 rnd = getRandomNumber();
        s32 max = desc->max;
        s32 min = desc->min;
        min += modulo(rnd, max - min);
        *(s32 *)(screen + 0x60) = min;
    }

    count = 0;
    totalWeight = 0;
    for (; desc->entries[count].base > 0; count++)
        totalWeight += desc->entries[count].weight;

    pick = 0;
    roll = modulo(getRandomNumber(), totalWeight);
    i = 0;
    if (pick < count) {
        SpinOutcomeEntry *entry = desc->entries;
        totalWeight = entry->weight;
        if (totalWeight <= roll) {
            SpinOutcomeEntry *cur = entry;
            for (;;) {
                cur++;
                i++;
                if (i >= count)
                    break;
                totalWeight += cur->weight;
                if (totalWeight > roll) {
                    pick = i;
                    break;
                }
            }
        }
    }

    {
        s32 rnd = getRandomNumber();
        s32 base = (s32)desc->entries;
        s32 off = pick * 12;
        SpinOutcomeEntry *entry = (SpinOutcomeEntry *)(off + base);
        *(s32 *)(screen + 0x64) = entry->base + modulo(rnd, entry->range);
    }
    *(s32 *)(screen + 0x4C) = sub_0800B164(allocateObject(0x2BC));
    initMoviePlayback(*(s32 *)(screen + 0x4C), (void *)0x0899CA40, (void *)0x0600A000, 0xF0);
    {
        s32 movie = *(s32 *)(screen + 0x4C);
        sub_0800B008(movie, sub_08034BFC(), (void *)0x06000000, 0xF0);
    }
    sub_0801B090(screen, 0);
    return screen;
}
