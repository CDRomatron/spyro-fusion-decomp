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
