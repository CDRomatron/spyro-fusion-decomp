#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))
#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))
#define H(e,o) (*(s16 *)((u8 *)(e)+(o)))
typedef struct { s32 a0; u8 p4[4]; s32 a8; u8 pC[8]; s32 a14; u8 p18[8]; s32 a20; s32 a24; s32 a28; } Stack;

void _call_via_r1(void *, void *);
s32 getMessageById(s32);
void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
s32 intToString(s32, u8 *, s32);
void setTextLabelText(u8 *, void *);
void sub_08011E2C(void);
s32 getProgressFlag(s32, s32);
void setProgressFlag(s32, s32);
s32 *sub_08014CCC(s32, s32, s32);
void *getGemCount(void);
void *getGameProgress(void);
void updateHealthIconAnimation(u8 *);
void sub_08015BD8(u8 *);
void sub_08015C08(u8 *);
void sendGameMessage(void *);
void sub_0801D234(void);
s32 getPlayerHealth(void);
void *getLocalizedString(s32);

static inline void CallFld(u8 *base) {
    u8 *obj = P(base, 0);
    _call_via_r1(base + H(obj, 0x10), (void *)W(obj, 0x14));
}

/**
 * Updates the in-game HUD: refreshes the gem counter and health display, ticks
 * widget animations/messages, and handles the "not enough gems" notice and
 * exit when the active popup closes.
 */
void updateInGameHud(u8 *hud) {
    volatile Stack sp;
    s32 health;
    s32 *noticeTimer;
    void *msgBuf;
    void *msgZero;
    void *msgTemplate;

    if (B(hud, 0x68) == 0) return;
    if (W(hud, 0x44) != 0x23) {
        getGameProgress();
        intToString((s32)getGemCount(), (u8 *)&sp.a0, 0xA);
        setTextLabelText(P(hud, 0x28), (void *)&sp.a0);
        if (W(hud, 0x3C) != 0) {
            health = getPlayerHealth();
            if (health != W(hud, 0x6C)) {
                W(hud, 0x6C) = health;
                updateHealthIconAnimation(hud);
            }
        }
        sub_08015BD8(hud);
        CallFld(P(hud, 0x18));
        CallFld(P(hud, 0x1C));
        CallFld(P(hud, 0x28));
    }
    if (W(hud, 0x48) != 0x2D) sub_08015C08(hud);
    if (B(hud, 0x58) != 0) {
        CallFld(P(hud, 0x38));
        CallFld(P(hud, 0x2C));
        if (P(hud, 0x30) != NULL) {
            CallFld(P(hud, 0x30));
            CallFld(P(hud, 0x34));
        }
        noticeTimer = (s32 *)((u8 *)hud + 0x54);
        if (*noticeTimer > 0) {
            (*noticeTimer)--;
            setTextLabelText(P(hud, 0x38), getLocalizedString(0x080D2718));
            if ((getProgressFlag((s32)getGameProgress(), 3) << 0x18) == 0) {
                setProgressFlag((s32)getGameProgress(), 3);
                msgBuf = (void *)&sp.a8;
                msgZero = (void *)&sp.a20;
                memset(msgZero, 0, 0xC);
                sp.a24 = 5;
                sp.a28 = getMessageById(1);
                msgTemplate = (void *)&sp.a14;
                memcpy(msgTemplate, msgZero, 0xC);
                memcpy(msgBuf, msgTemplate, 0xC);
                sendGameMessage(msgBuf);
            }
        } else {
            setTextLabelText(P(hud, 0x38), getLocalizedString((s32)*sub_08014CCC((s32)getGameProgress(), W(hud, 0x5C), W(hud, 0x60))));
        }
    }
    if (P(hud, 0x40) != NULL) {
        CallFld(P(hud, 0x40));
        if (W(P(hud, 0x40), 0x10) == 0) {
            sub_08011E2C();
            sub_0801D234();
        }
    }
    if (P(hud, 0x24) != NULL) CallFld(P(hud, 0x24));
    if (P(hud, 0x20) != NULL) CallFld(P(hud, 0x20));
}
