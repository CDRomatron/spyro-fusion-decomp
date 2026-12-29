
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
    if ((isCurrentLevelType0() << 0x18) != 0) {
        addGems(getGameProgress(), -m);
        setSavedHealth(getGameProgress(), 4);
        loadRequestedScreen(o);
    }
}

s32 getGameProgress(void);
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
