extern u8 D_02006F88[], D_02006F98[], gButtonPromptFont[];
extern u8 D_0803CB78[], D_0803CB90[], D_0803CB9C[], D_0803CBA8[], D_0803CBB4[], D_0803CBC0[];
extern u8 D_0805F0B4[], D_0805F0B8[], D_0805F0C0[], D_0805F0C8[], D_0805F0D0[], D_0805F0D8[];
extern u8 D_0805F0E0[], D_0805F0E8[], D_0805F0F0[], D_0805F0F8[], D_0805F100[];
extern u8 gStringTable[], D_080D277C[], D_080D2780[], D_080D2784[], D_080D2788[], D_080D278C[];
extern u8 D_080D2790[], D_080D2794[], D_080D2798[], D_080D279C[], D_080D27A0[], D_080D27A4[];

typedef struct {
    u8 pad0[0x3C];
    void *title;
    void *body;
} Screen;

void *getGameProgress(void);
s32 sub_08014A38(void);
u32 copyString(u32, u32);
s32 allocateObject(s32);
void *getLocalizedString(void *);
void *initPrefixedTextLabel(void *, void *, void *, void *, void *);
void sub_0802D15C(void *, void *);
void addScreenObject(void *, void *, s32);
s32 sub_0803BD98(void *, void *);
void setTextLabelText(void *, void *);
void sendGameMessage(void *);
u8 sub_08014970(void *, s32);
void sub_0801497C(void *, s32);
void addGems(void *, s32);
void formatString(void *, void *, s32);
s32 getCardCollection(void *);
u8 hasCard(s32, s32);
void addCard(s32, s32);
s32 sub_08014848(void *);
void *getSaveSlot(s32);
void packSaveData(void *, void *);
void sub_08018F98(void);

void sub_080284BC(Screen *o)
{
    u8 name[12];
    u8 text[64];
    s32 save;

    getGameProgress();
    copyString((u32)name, (u32)sub_08014A38());
    o->title = initPrefixedTextLabel((void *)allocateObject(0x128), getLocalizedString(D_080D277C), D_02006F98, gButtonPromptFont, D_0805F0B4);
    sub_0802D15C(o->title, D_02006F98);
    o->body = initPrefixedTextLabel((void *)allocateObject(0x128), getLocalizedString(gStringTable), D_02006F88, gButtonPromptFont, D_0805F0B4);
    sub_0802D15C(o->body, D_02006F88);
    addScreenObject(o, o->title, 1);
    addScreenObject(o, o->body, 1);

    save = 0;
    if (sub_0803BD98(name, D_0805F0B8) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D2794));
        sendGameMessage(D_0803CB78);
    } else if (sub_0803BD98(name, D_0805F0C0) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D279C));
        sendGameMessage(D_0803CBC0);
    } else if (sub_0803BD98(name, D_0805F0C8) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D2790));
        sendGameMessage(D_0803CB90);
    } else if (sub_0803BD98(name, D_0805F0D0) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D27A4));
        sendGameMessage(D_0803CBB4);
    } else if (sub_0803BD98(name, D_0805F0D8) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D27A0));
        sendGameMessage(D_0803CBA8);
    } else if (sub_0803BD98(name, D_0805F0E0) == 0) {
        if (sub_08014970(getGameProgress(), 0)) {
            setTextLabelText(o->body, getLocalizedString(D_080D2784));
        } else {
            u8 *p = text;
            formatString(p, getLocalizedString(D_080D2788), 100);
            setTextLabelText(o->body, p);
            addGems(getGameProgress(), 100);
            sub_0801497C(getGameProgress(), 0);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0E8) == 0) {
        if (sub_08014970(getGameProgress(), 1)) {
            setTextLabelText(o->body, getLocalizedString(D_080D2784));
        } else {
            u8 *p = text;
            formatString(p, getLocalizedString(D_080D2788), 200);
            setTextLabelText(o->body, p);
            addGems(getGameProgress(), 200);
            sub_0801497C(getGameProgress(), 1);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0F0) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D278C));
        if (!hasCard(getCardCollection(getGameProgress()), 0x50)) {
            addCard(getCardCollection(getGameProgress()), 0x50);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0F8) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D278C));
        if (!hasCard(getCardCollection(getGameProgress()), 0x34)) {
            addCard(getCardCollection(getGameProgress()), 0x34);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F100) == 0) {
        setTextLabelText(o->body, getLocalizedString(D_080D2798));
        sendGameMessage(D_0803CB9C);
    } else {
        setTextLabelText(o->title, getLocalizedString(D_080D2780));
    }

    if (save) {
        packSaveData(getSaveSlot(sub_08014848(getGameProgress())), getGameProgress());
        sub_08018F98();
    }
}
