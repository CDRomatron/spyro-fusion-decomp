extern void sub_08014DA8(void *, s32);
extern void setCurrentLevelIndex(void *, s32);
extern void sub_08014BD4(void *, s32);
extern void addGems(void *, s32);
extern void sub_08001EA4(void *, void *, s32);
extern void setProgressFlag(void *, s32);
extern void markWorldMessageSeen(void *, s32, s32);
extern void sub_0801497C(void *, s32);
extern void sub_08022A54(void *, void *);
extern void *getCardCollection(void *);
extern void sub_08007240(void *, void *, s32);
extern void sub_080229FC(void *);

typedef struct {
    s32 unk0;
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
 * Loads a save slot's data into the game progress state (world/progress values, gems,
 * name, unlock flags, card collection, and per-level records).
 */
void loadSaveSlot(Obj22890 *slot, void *progress) {
    s32 i, j, k;

    sub_08014DA8(progress, slot->a4);
    setCurrentLevelIndex(progress, slot->a8);
    sub_08014BD4(progress, slot->aC);
    addGems(progress, slot->a10);
    sub_08001EA4((u8 *)progress + 0xC, slot->f40, 6);
    for (i = 0; i < 8; i++)
        if (slot->f28[i]) setProgressFlag(progress, i);
    for (j = 0; j < 5; j++) {
        if (slot->f30[j][0]) markWorldMessageSeen(progress, j, 0);
        if (slot->f30[j][1]) markWorldMessageSeen(progress, j, 1);
    }
    for (k = 0; k < 2; k++)
        if (slot->f3A[k]) sub_0801497C(progress, k);
    sub_08022A54(slot, progress);
    sub_08007240(getCardCollection(progress), slot->f58, 0xE);
    sub_080229FC(slot);
}
