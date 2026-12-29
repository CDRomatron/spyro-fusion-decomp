/* The card was in the collection at some point, even if it has been traded away since. */
u8 hasEverHadCard(void *, s32);
u8 hasCard(void *, s32);
/* Levels made of several parts keep their progress under one level number. */
s32 getMainLevel(GameProgress *, s32, s32);

static inline void setLevelProgress(GameProgress *progress, s32 world, s32 level, s32 value)
{
    progress->levelProgress[world][getMainLevel(progress, world, level)] = value;
}

/**
 * Unlocks the extra levels that the player has earned. Completing level 14 of a world unlocks its levels
 * 12 and 13; the first four worlds get level 15 from their own talisman card, level 16 from the Tech
 * Talisman and level 17 from the Sheep card. Cards that were traded away still count.
 */
void unlockBonusLevels(GameProgress *progress)
{
    u8 *cards, *cardsStart;
    s32 world;

    for (world = 0; world < WORLD_COUNT; world++) {
        if (progress->levelProgress[world][getMainLevel(progress, world, 14)] > LEVEL_UNLOCKED) {
            progress->levelProgress[world][getMainLevel(progress, world, 12)] = LEVEL_UNLOCKED;
            progress->levelProgress[world][getMainLevel(progress, world, 13)] = LEVEL_UNLOCKED;
        }
    }

    {
        u8 hadCard;
        cardsStart = progress->cards;
        hadCard = hasEverHadCard(cardsStart, CARD_CASTLE_TALISMAN);
        cards = cardsStart;
        if (hadCard || hasCard(cards, CARD_CASTLE_TALISMAN))
            setLevelProgress(progress, WORLD_DRAGON_CASTLES, 15, LEVEL_UNLOCKED);
    }
    if (hasEverHadCard(cards, CARD_ARCTIC_TALISMAN) || hasCard(cards, CARD_ARCTIC_TALISMAN))
        setLevelProgress(progress, WORLD_ARCTIC_CLIFFS, 15, LEVEL_UNLOCKED);
    if (hasEverHadCard(cards, CARD_FIRE_TALISMAN) || hasCard(cards, CARD_FIRE_TALISMAN))
        setLevelProgress(progress, WORLD_FIRE_MOUNTAINS, 15, LEVEL_UNLOCKED);
    if (hasEverHadCard(cards, CARD_JUNGLE_TALISMAN) || hasCard(cards, CARD_JUNGLE_TALISMAN))
        setLevelProgress(progress, WORLD_WUMPA_JUNGLE, 15, LEVEL_UNLOCKED);
    if (hasEverHadCard(cards, CARD_TECH_TALISMAN) || hasCard(cards, CARD_TECH_TALISMAN)) {
        s32 world;
        for (world = 0; world < WORLD_TECH_PARK; world++)
            setLevelProgress(progress, world, 16, LEVEL_UNLOCKED);
    }
    if (hasEverHadCard(cards, CARD_SHEEP) || hasCard(cards, CARD_SHEEP)) {
        s32 world;
        for (world = 0; world < WORLD_TECH_PARK; world++)
            setLevelProgress(progress, world, 17, LEVEL_UNLOCKED);
    }
}
