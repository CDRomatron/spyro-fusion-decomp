void clearBit(u8 *, s32);

/**
 * Clears all 200 trading-card bits in two adjacent card bitsets (e.g. owned and new cards).
 */
void clearBothCardBitsets(u8 *cardSets) {
    s32 cardId;
    for (cardId = 0; cardId < 200; cardId++) {
        clearBit(cardSets, cardId);
        clearBit(cardSets + 8, cardId);
    }
}
