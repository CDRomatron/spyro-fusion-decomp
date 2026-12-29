
struct VtE2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct ObjE2 { struct VtE2 *vt; };
struct ListE2 { s32 f0; struct ObjE2 **data; s32 cap; s32 count; };
s32 sub_08F935FC(struct ListE2 *l, struct ObjE2 *p) {
    s32 ret = -1;
    s32 i = 0;
    s32 n = l->count;
    if (i >= n) goto done;
    {
        struct ObjE2 **data = l->data;
        if (data[0] == p) { ret = 0; goto done; }
    loop:
        i++;
        if (i >= n) goto done;
        if (data[i] != p) goto loop;
        ret = i;
    }
done:
    return ret;
}

s32 getGameProgress(void);
void loadRequestedScreen(void *);
void setSavedHealth(s32, s32);
s32 isCurrentLevelType0(void);
void addGems(s32, s32);
void sub_08014048(void *o) {
    u8 m = 0xA;
    getGameProgress();
    if (isCurrentLevelType0() != 0) {
        addGems(getGameProgress(), -m);
        setSavedHealth(getGameProgress(), 4);
        loadRequestedScreen(o);
    }
}

extern u8 D_02008FD8[];
extern u8 sMsgGameOver[];
extern u8 D_0805DBA4[];
void sub_08013728(void *, u8 *, u8 *);
s32 sub_08014BD0(void);
void setCurrentLevelIndex(s32, s32);
s32 sub_08014DFC(void);
void sub_08013FF8(void *o) {
    s32 a;
    getGameProgress();
    if (sub_08014DFC() == 0) {
        a = getGameProgress();
        getGameProgress();
        setCurrentLevelIndex(a, sub_08014BD0());
        sub_08013728(o, D_02008FD8, sMsgGameOver);
    } else {
        sub_08013728(o, D_02008FD8, D_0805DBA4);
    }
}

void sub_08014848(void);
s32 getSaveSlot(void);
void packSaveData(s32, s32);
void sub_08018F98(void);
void sub_08013F44(void) {
    s32 t;
    getGameProgress();
    sub_08014848();
    t = getSaveSlot();
    packSaveData(t, getGameProgress());
    sub_08018F98();
}
