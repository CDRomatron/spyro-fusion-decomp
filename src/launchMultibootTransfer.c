typedef struct {
    u8 b;
} __attribute__((packed)) Byte1;

struct VtEntry {
    s16 delta;
    s16 idx;
    void (*fn)(void *, s32);
};

struct VObj {
    struct VtEntry *vt;
};

extern void sub_08034D08(s32);
extern void sub_08029BE0(void);
extern void sub_0800027C(void *, s32, void *);
extern s16 sub_08007198(void);
extern s16 sub_08014848(void);
extern s32 *sub_08014BB8(void);
extern void getCardCollection(void);
extern s32 getGameProgress(void);
extern void sub_08018F98(void);
extern s32 getSaveSlot(void);
extern void sub_0801A31C(void *, s32);
extern void sub_0801A33C(void *, s32, s32, s32, void *, Byte1);
extern void packSaveData(s32, s32);
extern void getSoundPlayer(void);
extern void CpuSet(s32 *, void *, s32);

/**
 * Destroys the screen's child objects, packs current progress into a save/info
 * block, then initializes and launches a multiboot transfer from the given image.
 */
void launchMultibootTransfer(u8 *screen, s32 src, s32 size) {
    u8 info[0xA0];
    Byte1 flag;
    int destroyIndex;
    struct VObj *child;

    sub_08034D08(8);

    child = *((struct VObj **) (screen + 0x10));
    if (child != 0) {
        struct VtEntry *vt = child->vt;
        sub_0800027C(((u8 *) child) + vt[1].delta, 3, vt[1].fn);
        *((s32 *) (screen + 0x10)) = 0;
    }

    child = *((struct VObj **) (screen + 0xC));
    destroyIndex = 1;
    if (child != 0) {
        struct VtEntry *vt = child->vt;
        sub_0800027C(((u8 *) child) + vt[destroyIndex].delta, 3, vt[destroyIndex].fn);
        *((s32 *) (screen + 0xC)) = 0;
    }

    *((s32 *) (info + 0x18)) = 0;
    CpuSet((s32 *) (info + 0x18), info, 0x05000006);
    *((s32 *) (info + 8)) = 0x0805DD30;

    getGameProgress();
    *((s16 *) (info + 0xC)) = sub_08014848();
    getGameProgress();
    *((s16 *) (info + 0x12)) = *((s32 *) (((u8 *) sub_08014BB8()) + 4));
    getGameProgress();
    *((s16 *) (info + 0x10)) = *sub_08014BB8();
    getGameProgress();
    getCardCollection();
    *((s16 *) (info + 0x14)) = sub_08007198();
    *((u8 *) (info + 0x16)) = 2;

    getGameProgress();
    sub_08014848();
    {
        s32 saveSlot = getSaveSlot();
        packSaveData(saveSlot, getGameProgress());
    }

    sub_08018F98();
    getSoundPlayer();
    sub_08029BE0();
    sub_0801A33C(info + 0x1C, src, size, 0x080DD3F8, info, (flag.b = destroyIndex, flag));
    sub_0801A31C(info + 0x1C, 2);
}
