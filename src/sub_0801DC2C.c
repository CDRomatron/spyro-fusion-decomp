extern s32 sub_08000278(void *, s32);
extern s32 isOnGround(void *);
extern s32 canMoveUpward(void *);
extern void sub_0801D708(void *);
extern void *getPlayerControlState(void *);
extern s32 playSound(s32, s32, s32);
extern s32 getSoundPlayer(void);
extern void spawnChargeProjectile(void *);
extern u8 gInput[];
extern u8 D_080E8924[];

void sub_0801DC2C(u8 *o) {
    u8 *vt;

    vt = *(u8 **)o;
    vt = vt + 0x188;
    sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
    if ((1 & *(u8 *)(getPlayerControlState(o) + 8)) != 0 &&
        (canMoveUpward(o) << 24) != 0 &&
        (isOnGround(o) << 24) != 0) {
        vt = *(u8 **)o;
        vt = vt + 0x180;
        sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
        vt = *(u8 **)o;
        vt = vt + 0x138;
        sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
    }
    if (*(s32 *)(o + 0x25C) != 0 && *(s32 *)(o + 0x2F8) == 0) {
        if ((2 & gInput[8]) != 0 || *(s32 *)(*(u8 **)(o + 0x1C0) + 0xC) == 7) {
            playSound(getSoundPlayer(), (s32)D_080E8924, 0x100);
            spawnChargeProjectile(o);
            *(s32 *)(o + 0x2F8) = 0x1E;
        } else {
            (*(s32 *)(o + 0x2FC))++;
        }
    }
    sub_0801D708(o);
}
