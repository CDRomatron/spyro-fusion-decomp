extern void sub_08001F00(void *);
extern void addCard(void *, s32);
extern void clearBothCardBitsets(void *);
extern void sub_08008B5C(void *);
extern void sub_08014A3C(void *);
extern void sub_08014A54(void *);

typedef struct {
    u8 pad0[0xC];
    u8 unkC[8];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 grid[5][18];
    u8 unk19C[0x10];
    u8 unk1AC[8];
    u8 unk1B4;
    u8 unk1B5;
    u8 unk1B6;
    u8 pad1B7;
    s32 unk1B8;
    u8 pad1BC[0xC];
    s32 unk1C8;
    u8 unk1CC[8];
    u8 unk1D4[5][2];
    u8 unk1DE;
    u8 unk1DF;
    s32 unk1E0;
    s32 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
} Obj;

/**
 * Resets game progress to defaults: clears counters/state, initializes grids
 * and card collections, and grants the initial set of starting cards.
 */
void resetGameProgressDefaults(Obj *progress) {
    s32 i, j;
    s32 z;
    u8 *p;

    progress->unk18 = 0;
    progress->unk14 = 0;
    progress->unk1E8 = 0;
    progress->unk20 = 0;
    progress->unk1C = 0;
    progress->unk30 = 0;
    progress->unk24 = 4;
    progress->unk1C8 = 1;
    progress->unk1EC = 3;
    progress->unk1E0 = -1;
    progress->unk28 = 0;
    progress->unk2C = 0;
    progress->unk1B4 = 0;
    progress->unk1B5 = 0;
    sub_08014A54(progress);
    sub_08014A3C(progress);
    for (i = 0; i < 5; i++)
        for (j = 0; j < 18; j++)
            progress->grid[i][j] = 0;
    progress->grid[0][0] = 1;
    progress->grid[0][6] = 1;
    progress->grid[1][6] = 1;
    progress->grid[2][6] = 1;
    progress->grid[3][6] = 1;
    clearBothCardBitsets(progress->unk19C);
    sub_08008B5C(progress->unk1AC);
    addCard(progress->unk19C, 0x58);
    addCard(progress->unk19C, 0x59);
    addCard(progress->unk19C, 0x5A);
    addCard(progress->unk19C, 0x5B);
    addCard(progress->unk19C, 0);
    addCard(progress->unk19C, 0x13);
    addCard(progress->unk19C, 0x15);
    addCard(progress->unk19C, 0x1A);
    p = &progress->unk1B6;
    *p = z = 0;
    progress->unk1B8 = -1;
    for (i = 7; i >= 0; i--)
        progress->unk1CC[i] = z;
    for (i = 0; i < 5; i++) {
        progress->unk1D4[i][0] = z;
        progress->unk1D4[i][1] = z;
    }
    progress->unk1DE = z;
    progress->unk1DF = z;
    sub_08001F00(progress->unkC);
    progress->unk1E4 = z;
}
