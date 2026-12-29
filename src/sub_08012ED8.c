struct VtEntryW { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjW { struct VtEntryW *vt; };
extern u8 gInput[];
extern u8 D_080D94A4[];
void sub_0800027C(void *, s32, void *);
void updateInput(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 allocateObject(s32);
void *initLevelSelectMenu(s32);
s32 getGameProgress(void);
void sub_08014DF8(s32, s32);
s32 getSoundPlayer(void);
void sub_08029904(s32, s32);
void unlockBonusLevels(void);

void sub_08012ED8(u8 *o) {
    struct VObjW *v;
    sub_08034D60(8);
    getGameProgress();
    unlockBonusLevels();
    v = *(struct VObjW **)(o + 0x10);
    if (v != 0) {
        struct VtEntryW *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjW **)(o + 0xC);
    if (v != 0) {
        struct VtEntryW *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput((s32)&gInput);
    sub_08014DF8(getGameProgress(), 1);
    sub_08029904(getSoundPlayer(), *(s32 *)D_080D94A4);
    *(s32 *)(o + 0xC) = (s32)initLevelSelectMenu(allocateObject(0x4C));
    *(s32 *)(o + 4) = 3;
    sub_08034DB8(8);
}
