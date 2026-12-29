u8 hasCard(s32, s32);
void addCard(s32, s32);
void setBit(void *, s32);
s32 getGameProgress(void);
void sub_08014848(void);
s32 getSaveSlot(void);
void packSaveData(s32, s32);
void sub_08018F98(void);
extern u8 gNewCards[];

typedef struct {
    u8 pad[0x2C];
    s32 f2C;
    u8 pad2[0xC];
    s32 f3C;
    s32 f40;
} Obj;

static inline s32 TryGive(Obj *o, s32 id) {
    s32 res;
    if (!hasCard(o->f2C, id)) {
        addCard(o->f2C, id);
        setBit(gNewCards, id);
        res = 1;
    } else {
        res = 0;
    }
    return res;
}

void giveLinkBonusCard(Obj *o) {
    s32 r;
    if (o->f3C < 0 || o->f40 < 0)
        return;
    r = 0;
    switch (o->f40) {
    case 1:
        r = TryGive(o, 0xBC);
        break;
    case 2:
        r = TryGive(o, 0x51);
        break;
    }
    if (r) {
        getGameProgress();
        sub_08014848();
        packSaveData(getSaveSlot(), getGameProgress());
        sub_08018F98();
    }
}
