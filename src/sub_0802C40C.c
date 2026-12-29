extern s32 sub_0802C2E8(void);
extern s32 getSoundPlayer(void);
extern void playSound(s32, void *, s32);
extern void sub_0802C32C(u8 *);
extern void sub_0801D6C0(u8 *);
extern void playSpriteAnimation(s32, void *, s32);
extern void sub_08000278(u8 *, s32);
extern u8 D_080E8924[];
extern u8 D_0829C9E8[];
extern u8 D_080E8900[];

typedef struct { s16 delta; s16 pad; s32 fn; } VEnt;

void sub_0802C40C(u8 *arg0) {
    VEnt *e;
    if ((sub_0802C2E8() << 24) != 0) {
        playSound(getSoundPlayer(), D_080E8924, 0x100);
        sub_0802C32C(arg0);
        sub_0801D6C0(arg0);
        playSpriteAnimation(*(s32 *)(*(u8 **)(arg0 + 0x258) + 0x1C0), D_0829C9E8, 0);
        playSound(getSoundPlayer(), D_080E8900, 0x100);
        e = (VEnt *)(*(u8 **)arg0 + 0x130);
        sub_08000278(arg0 + e->delta, e->fn);
    }
}
