extern void *getGameProgress(void);
extern s32 sub_08014DFC(void *);
extern s32 getCurrentWorld(void *);
extern s32 getCurrentLevelIndex(void *);
extern s32 sub_08014BD0(void *);
extern s32 getGemCount(void *);
extern void sub_08022AF8(void *, void *);
extern u8 getProgressFlag(void *, s32);
extern u8 isWorldMessageSeen(void *, s32, s32);
extern u8 sub_08014970(void *, s32);
extern void sub_08001E48(void *, void *, s32);
extern void *sub_08014BC8(void *);
extern void sub_0800721C(void *, void *, s32);
extern void sub_08022A20(void *);

typedef struct {
    u32 magic;
    s32 a4;
    s32 a8;
    s32 aC;
    s32 a10;
    u8 pad14[0x14];
    u8 f28[8];
    u8 f30[5][2];
    u8 f3A[2];
    u8 pad3C[4];
    u8 f40[0x18];
    u8 f58[0xE];
} Obj22890;

/**
 * Packs current game progress into a save-data structure and stamps it with the save magic value.
 */
void packSaveData(Obj22890 *save, void *progress) {
    s32 i, j, k;

    if (sub_08014DFC(getGameProgress()) == 0) {
        save->a4 = getCurrentWorld(progress);
        save->a8 = getCurrentLevelIndex(progress);
    }
    save->aC = sub_08014BD0(progress);
    save->a10 = getGemCount(progress);
    if (sub_08014DFC(progress) == 0)
        sub_08022AF8(save, progress);
    for (i = 0; i < 8; i++)
        save->f28[i] = getProgressFlag(progress, i);
    for (j = 0; j < 5; j++) {
        save->f30[j][0] = isWorldMessageSeen(progress, j, 0);
        save->f30[j][1] = isWorldMessageSeen(progress, j, 1);
    }
    for (k = 0; k < 2; k++)
        save->f3A[k] = sub_08014970(progress, k);
    sub_08001E48((u8 *)progress + 0xC, save->f40, 6);
    sub_0800721C(sub_08014BC8(progress), save->f58, 0xE);
    sub_08022A20(save);
    save->magic = 0xC0DE611D;
}
