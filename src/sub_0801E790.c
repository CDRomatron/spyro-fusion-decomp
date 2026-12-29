u8 *getPlayerControlState(void);
s32 sub_0801E790(void) { return (getPlayerControlState()[8] >> 1) & 1; }

u32 sub_08000278(void *, s32);
u32 sub_0801E810(void **arg0) {
    u8 *q = (u8 *)*arg0 + 0xC8;
    u32 t = sub_08000278((u8 *)arg0 + *(s16 *)q, *(s32 *)(q + 4)) & 0x30;
    return ((0 - t) | t) >> 31;
}

void *findObjectStateEntry(void);
void sub_0801D9AC(void *arg0) {
    s32 v = *(s32 *)((u8 *)findObjectStateEntry() + 0x24);
    *(s32 *)((u8 *)arg0 + 0x254) = v;
    if (v == 0x080E8678) *(s32 *)((u8 *)arg0 + 0x254) = 0;
}

void updateLevelObject(void);
s32 sub_0801E634(void *);
s32 getSoundPlayer(void);
void playSound(s32, s32, s32);
void sub_0801D97C(void *arg0) {
    updateLevelObject();
    if ((sub_0801E634(arg0) << 0x18) != 0 && *(s32 *)((u8 *)arg0 + 0x254) != 0) {
        playSound(getSoundPlayer(), *(s32 *)((u8 *)arg0 + 0x254), 0x100);
    }
}
