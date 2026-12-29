void clearBit(void *bitSet, s32 bit);
void setBit(void *bitSet, s32 bit);
u8 testBit(void *bitSet, s32 bit);
u8 PopLinkQueue(s32 player, s32 *message);
void sendLinkCommand(s32 command);
s32 getLocalPlayerId(void);

/**
 * Syncs trading card offers over the link: receives partner commands (trade state, offered/withdrawn
 * cards, game ID) and sends local offer changes so both sides see the same selection.
 */
void syncTradeOffers(CardTradeScreen *screen)
{
    s32 message;
    s32 player;
    s32 card;

    for (player = 0; player < 2; player++) {
        while (PopLinkQueue(player, &message)) {
            s32 command = message;
            switch (command & ~LINK_CMD_VALUE_MASK) {
            case LINK_CMD_TRADE_STATE:
                if (player != getLocalPlayerId())
                    screen->partnerState = message & LINK_CMD_VALUE_MASK;
                break;
            case LINK_CMD_OFFER_CARD:
                setBit(screen->offers[player], command & LINK_CMD_VALUE_MASK);
                break;
            case LINK_CMD_WITHDRAW_CARD:
                clearBit(screen->offers[player], command & LINK_CMD_VALUE_MASK);
                break;
            case LINK_CMD_GAME_ID:
                if (player != getLocalPlayerId())
                    screen->partnerGameId = message & LINK_CMD_VALUE_MASK;
                else
                    screen->gameId = message & LINK_CMD_VALUE_MASK;
                break;
            }
        }
    }
    for (card = 0; card < NUM_TRADING_CARDS; card += 2) {
        s32 nextCard;
        if (testBit(screen->offers[getLocalPlayerId()], card) != testBit(&screen->selectedCards, card)) {
            if (testBit(&screen->selectedCards, card))
                sendLinkCommand(card | LINK_CMD_OFFER_CARD);
            else
                sendLinkCommand(card | LINK_CMD_WITHDRAW_CARD);
        }
        nextCard = card + 1;
        if (testBit(screen->offers[getLocalPlayerId()], nextCard) != testBit(&screen->selectedCards, nextCard)) {
            if (testBit(&screen->selectedCards, nextCard))
                sendLinkCommand(nextCard | LINK_CMD_OFFER_CARD);
            else
                sendLinkCommand(nextCard | LINK_CMD_WITHDRAW_CARD);
        }
    }
}
