extern PlayerInput gInput;
extern u8 gNewCards[];
extern u8 gTradeDoneMessage[];

u8 updateLink(CardTradeScreen *);
void updateChildObjects(CardTradeScreen *);
void openLink(void);
void showTradeWaitingPanel(CardTradeScreen *);
u8 isLinkActive(void);
s32 getLinkPlayerCount(void);
void showCardSelectionPanel(CardTradeScreen *);
void setTradeState(CardTradeScreen *, s32);
void sendLinkCommand(s32);
u8 checkTradePartnerLost(CardTradeScreen *);
void sendGameMessage(void *);
void syncTradeOffers(CardTradeScreen *);
void giveLinkBonusCard(CardTradeScreen *);
s32 getLocalPlayerId(void);
void showTradeOffersPanel(CardTradeScreen *);
void layOutOfferedCards(TradeOffersPanel *);
PlayerInput *getLinkPlayerInput(s32);
s32 isBitSetEmpty(CardSet *);
void setBit(void *, s32);
void clearBit(CardSet *, s32);
u8 testBit(CardSet *, s32);
void addCard(void *, s32);
void removeCard(void *, s32);
u8 hasCard(void *, s32);

inline static void clearOffer(CardTradeScreen *screen, s32 card)
{
    clearBit(screen->offers[0], card);
    clearBit(screen->offers[1], card);
}

/**
 * Per-frame update of the two-player card trading screen. It opens the link, waits for a partner,
 * lets both players pick cards to offer, and swaps the offered cards between the collections once
 * both hold START on the confirmation panel. B goes back a step, and losing the partner ends the trade.
 */
void updateCardTradeScreen(CardTradeScreen *screen)
{
    if (updateLink(screen)) {
        switch (screen->state) {
        case TRADE_OPEN_LINK:
            openLink();
            showTradeWaitingPanel(screen);
            screen->state = TRADE_WAIT_FOR_PARTNER;
            break;

        case TRADE_WAIT_FOR_PARTNER:
            if (isLinkActive() && getLinkPlayerCount() == 2) {
                s32 card;

                for (card = 0; card < NUM_TRADING_CARDS; card += 5) {
                    clearOffer(screen, card);
                    clearOffer(screen, card + 1);
                    clearOffer(screen, card + 2);
                    clearOffer(screen, card + 3);
                    clearOffer(screen, card + 4);
                }
                showCardSelectionPanel(screen);
                setTradeState(screen, TRADE_CHOOSE_CARDS);
                sendLinkCommand(LINK_CMD_GAME_ID | LINK_GAME_ID_ORANGE);
            } else if (isLinkActive() && getLinkPlayerCount() != 2) {
                checkTradePartnerLost(screen);
            }
            /* fall through */

        case TRADE_LINK_LOST:
            if (gInput.pressed & BUTTON_B)
                sendGameMessage(screen->exitMessage);
            break;

        case TRADE_CHOOSE_CARDS:
            if (checkTradePartnerLost(screen))
                break;
            syncTradeOffers(screen);
            giveLinkBonusCard(screen);
            {
                u8 hasOffer = isBitSetEmpty(screen->offers[getLocalPlayerId()]) ^ 1;

                if (hasOffer && (gInput.pressed & BUTTON_START)) {
                    showTradeOffersPanel(screen);
                    setTradeState(screen, TRADE_CONFIRM);
                }
            }
            break;

        case TRADE_CONFIRM: {
            TradeOffersPanel *panel;

            if (checkTradePartnerLost(screen))
                break;
            syncTradeOffers(screen);
            panel = screen->panel;
            if (panel->cardsLaidOut == 0) {
                /* The offers appear once the partner has confirmed theirs too. */
                if (screen->partnerState == TRADE_CONFIRM)
                    layOutOfferedCards(panel);
                if ((gInput.pressed & BUTTON_B) && panel->showingCardName == 0) {
                    showCardSelectionPanel(screen);
                    setTradeState(screen, TRADE_CHOOSE_CARDS);
                }
            } else if (screen->partnerState != TRADE_CONFIRM) {
                /* The partner went back to choosing: wait for them again. */
                showTradeOffersPanel(screen);
            } else if ((getLinkPlayerInput(getLocalPlayerId())->pressed & BUTTON_B) && panel->showingCardName == 0) {
                showCardSelectionPanel(screen);
                setTradeState(screen, TRADE_CHOOSE_CARDS);
            } else if ((getLinkPlayerInput(0)->held & BUTTON_START) && (getLinkPlayerInput(1)->held & BUTTON_START)) {
                s32 localPlayer = getLocalPlayerId();
                s32 partner = getLocalPlayerId() ^ 1;
                s32 card;

                for (card = 0; card < NUM_TRADING_CARDS; card++) {
                    if (testBit(screen->offers[localPlayer], card))
                        removeCard(screen->collection, card);
                    if (testBit(screen->offers[partner], card) && !hasCard(screen->collection, card)) {
                        addCard(screen->collection, card);
                        setBit(gNewCards, card);
                    }
                    clearBit(screen->offers[localPlayer], card);
                    clearBit(screen->offers[partner], card);
                    clearBit(&screen->selectedCards, card);
                }
                sendGameMessage(gTradeDoneMessage);
            }
            break;
        }
        }
    }
    updateChildObjects(screen);
}
