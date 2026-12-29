void sub_0802A268(void);
void sub_0802A284(void);
void spawnBurstEffects(s32, void *, s32, u8);
s32 isCurrentLevelType0(void);
s32 getGameProgress(void);
void applyPlayerDamage(void);
s32 getPlayerHealth(u8 *);
void setSavedHealth(s32, s32);

void sub_0801FA34(void) { sub_0802A268(); }
void sub_0801FA3C(void *arg0) { sub_0802A284(); }
void sub_0801FA5C(u8 *o) {
    spawnBurstEffects(*(s32*)(o + 0x274), o + 0x178,
                 *(s32*)(*(void**)(o + 0x1BC) + 0xC),
                 *(u8*)(*(void**)(o + 0x1C0) + 0x28));
}
void sub_0801FA08(u8 *o) {
    applyPlayerDamage();
    getGameProgress();
    if ((u8)isCurrentLevelType0() != 0) {
        s32 a = getGameProgress();
        setSavedHealth(a, getPlayerHealth(o));
    }
}
