typedef struct { s32 a, b, kind; } Entry;
extern Entry gTradingCards[];
extern s32 gCardCategoryByKind[];
extern u8 D_0805DCF4[];

typedef struct {
    u8 pad[0x38];
    s32 sel;
    s32 avail[5];
} Menu;

typedef struct { s32 sel; s32 idx; } Result;

s32 getRandomNumber(void);
s32 modulo(s32, s32);
u8 hasCard(void *, s32);
Result *sub_08014BB8(void *);
void *getCardCollection(void *);
void *getGameProgress(void);
void handleMenuInput(Menu *, u8 *);
void sendGameMessage(void *);

/**
 * Handles input on the card prize category menu: moves the selection between available categories, and
 * when confirmed picks a random owned card from the chosen category and sends the prize-selection
 * message.
 */
void updateCardPrizeCategoryMenu(Menu *m, u8 *keys) {
    s32 d = 0;
    s32 k = *keys;

    if (k & 0x20)
        d = -1;
    if (k & 0x10)
        d = 1;
    if (m->sel != 5) {
        u8 b = k;
        if (d != 0) {
            do {
                m->sel += d;
                if (m->sel < 0)
                    m->sel = 4;
                if (m->sel > 4)
                    m->sel = 0;
            } while (m->avail[m->sel] == 0);
        }
        if (*keys & 1) {
            void *save = getCardCollection(getGameProgress());
            Result *r = sub_08014BB8(getGameProgress());
            s32 n = modulo(getRandomNumber(), m->avail[m->sel]);
            s32 found = -1;
            s32 i;
            for (i = 0; i < 200; i++) {
                if (hasCard(save, i) && gCardCategoryByKind[gTradingCards[i].kind] - 1 == m->sel) {
                    if (--n < 0) {
                        found = i;
                        break;
                    }
                }
            }
            r->sel = m->sel + 1;
            r->idx = found;
            sendGameMessage(D_0805DCF4);
        }
    }
    handleMenuInput(m, keys);
}
