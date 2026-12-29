extern s32 getProgressFlag(s32, s32);
extern void setProgressFlag(s32, s32);
extern s32 getCurrentLevelIndex(s32);
extern s32 getCurrentWorld(s32);
extern s32 getGameProgress(void);
extern void sendGameMessage(void *);
extern s32 getMessageById(s32);
extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);

struct S { s32 a, b, c; };

/**
 * Sends one-time intro messages when entering specific world/level
 * combinations for the first time, marking each trigger in progress flags.
 */
void sendFirstVisitLevelMessages(void *arg0) {
    struct S msg[5];
    s32 world, level;

    world = getCurrentWorld(getGameProgress());
    level = getCurrentLevelIndex(getGameProgress());
    if ((u8)getProgressFlag(getGameProgress(), 0) == 0 && world == 0 && level == 1) {
        setProgressFlag(getGameProgress(), 0);
        memset(&msg[2], 0, 0xC);
        msg[2].b = 5;
        msg[2].c = getMessageById(2);
        memcpy(&msg[1], &msg[2], 0xC);
        memcpy(&msg[0], &msg[1], 0xC);
        sendGameMessage(&msg[0]);
    }
    if ((u8)getProgressFlag(getGameProgress(), 1) == 0 && world == 1 && level == 0) {
        u8 *msgPtr2, *msgPtr3;
        setProgressFlag(getGameProgress(), 1);
        msgPtr2 = (u8 *)&msg[2];
        msgPtr3 = (u8 *)&msg[3];
        memset(msgPtr3, 0, 0xC);
        msg[3].b = 5;
        msg[3].c = getMessageById(0x15);
        memcpy(&msg[0], msgPtr3, 0xC);
        memcpy(msgPtr2, &msg[0], 0xC);
        sendGameMessage(msgPtr2);
    }
    if ((u8)getProgressFlag(getGameProgress(), 2) == 0 && world == 2 && level == 0) {
        u8 *msgPtr2, *msgPtr3, *msgPtr4;
        setProgressFlag(getGameProgress(), 2);
        msgPtr2 = (u8 *)&msg[2];
        msgPtr4 = (u8 *)&msg[4];
        memset(msgPtr4, 0, 0xC);
        msg[4].b = 5;
        msg[4].c = getMessageById(0x29);
        msgPtr3 = (u8 *)&msg[3];
        memcpy(msgPtr3, msgPtr4, 0xC);
        memcpy(msgPtr2, msgPtr3, 0xC);
        sendGameMessage(msgPtr2);
    }
}
