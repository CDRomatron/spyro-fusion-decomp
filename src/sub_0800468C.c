typedef struct { s32 x, y; } Pt8;
extern s32 D_0803C978[];
extern Pt8 D_0803C98C[];
void *allocateObject(s32);
extern void *initWorldSpawnObject(void *, s32, s32, u8);
void *sub_080221E4(void *, s32, s32, s32);
void setObjectState(void *, s32);
void *getGameProgress(void);
s32 getCurrentLevelIndex(void);
s32 getCurrentWorld(void);

void sub_0800468C(u8 *o)
{
    s32 i = 0;
    s32 *tbl = D_0803C978;
    Pt8 *p = D_0803C98C;
    while (getGameProgress(), i < tbl[getCurrentWorld()]) {
        (*(s32 *)(o + 0x40))++;
        getGameProgress();
        if (getCurrentLevelIndex() == 14)
            setObjectState(initWorldSpawnObject(allocateObject(0x214), p->x, p->y, 1), 7);
        else
            setObjectState(sub_080221E4(allocateObject(0x214), p->x, p->y, 1), 7);
        p++;
        i++;
    }
}
