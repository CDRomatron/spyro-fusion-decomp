#define W(e,o) (*(s32 *)((u8 *)(e)+(o)))
#define P(e,o) (*(u8 **)((u8 *)(e)+(o)))
#define B(e,o) (*(u8 *)((u8 *)(e)+(o)))

void sub_0800027C(void *, s32, void *);
void sub_08034D60(s32);
void *allocateObject(s32);
void *sub_08002490(s32, s32, s32, s32);
void *createScreenByRequestType(void *);
s32 sub_080131AC(u8 *);
s32 tryShowWorldLevelMessage(u8 *);
s32 sub_0801331C(u8 *);
s32 unlockBonusLevels(s32);
s32 sub_08014848(s32);
s32 sub_08014964(s32);
s32 sub_080149CC(s32);
void sub_08014BD4(s32, s32);
s32 sub_08014C8C(s32, s32);
void *getCurrentLevelData(void);
void setCurrentLevelIndex(s32, s32);
s32 sub_08014DFC(s32);
s32 getCurrentLevelIndex(s32);
s32 getCurrentWorld(s32);
void *getGameProgress(void);
s32 updateInput(s32);
s32 sub_08018F98(s32);
s32 getSaveSlot(s32);
void *sub_0801A3AC(s32, s32, s32, void *, s32, s32, s32);
s32 packSaveData(u8 *, s32);
s32 getSoundPlayer(void);
void sub_08029904(s32, s32);
void sub_08034DB8(s32);
extern u8 D_0805DD54[];
extern u8 D_0805DD60[];
extern u8 D_0805DD6C[];

/**
 * Loads the next requested screen based on game progress/request data, tearing down any existing
 * screen objects, creating the appropriate new screen, and updating save/input/audio state.
 */
void loadRequestedScreen(u8 *o) {
    u8 *screen;
    u8 *request;
    void *v;
    s32 t, t6, t5, a, b;
    u8 *p;

    if (sub_08014DFC((s32)getGameProgress()) == 0 && (tryShowWorldLevelMessage(o) << 24) != 0) return;
    if ((sub_08014C8C((s32)getGameProgress(), 4) << 24) == 0 && getCurrentWorld((s32)getGameProgress()) == 4)
        sub_0801331C(o);
    sub_080131AC(o);
    unlockBonusLevels((s32)getGameProgress());
    sub_08034D60(8);

    p = P(o, 0x10);
    if (p != NULL) {
        u8 *obj = P(p, 0);
        sub_0800027C(p + *(s16 *)(obj + 8), 3, P(obj, 0xC));
        P(o, 0x10) = NULL;
    }
    p = P(o, 0xC);
    if (p != NULL) {
        u8 *obj = P(p, 0);
        sub_0800027C(p + *(s16 *)(obj + 8), 3, P(obj, 0xC));
        P(o, 0xC) = NULL;
    }

    screen = NULL;
    getGameProgress();
    request = (u8 *)getCurrentLevelData();
    if (B(o, 0x20) != 0) {
        P(o, 0xC) = (u8 *)sub_0801A3AC((s32)allocateObject(0x3C), 0x080D86B0, 0x08012A9D, request, (s32)D_0805DD54, (s32)D_0805DD60, (s32)D_0805DD6C);
        W(o, 4) = 0x15;
    } else {
        if (W(request, 8) == 0) {
            t = (s32)getGameProgress();
            sub_08014BD4(t, getCurrentLevelIndex((s32)getGameProgress()));
            if ((sub_080149CC((s32)getGameProgress()) << 24) != 0) {
                t6 = getCurrentLevelIndex((s32)getGameProgress());
                t5 = sub_08014964((s32)getGameProgress());
                setCurrentLevelIndex((s32)getGameProgress(), 1);
                getGameProgress();
                v = getCurrentLevelData();
                screen = (u8 *)sub_08002490((s32)allocateObject(0x50), W((u8 *)v, 4), t6, t5);
                goto have_r5;
            }
        }
        screen = (u8 *)createScreenByRequestType(request);
    }
have_r5:
    if (screen != 0) {
        if (sub_08014DFC((s32)getGameProgress()) == 0) {
            a = sub_08014848((s32)getGameProgress());
            b = getSaveSlot(a);
            sub_08018F98(packSaveData((u8 *)b, (s32)getGameProgress()));
        }
        {
            u8 *obj = P(screen, 0);
            sub_0800027C(screen + *(s16 *)(obj + 0x30), 0, P(obj, 0x34));
        }
        updateInput(0x02006C04);
        P(o, 0xC) = screen;
        W(o, 4) = 0x15;
        switch (W(request, 8)) {
        case 0x16:
        case 0x17:
            W(o, 4) = 5;
            break;
        }
        t = W(request, 0x10);
        if (t != 0) {
            s32 tmp = getSoundPlayer();
            sub_08029904(tmp, t);
        }
    }
    sub_08034DB8(8);
}
