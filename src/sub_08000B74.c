struct Cfg_B74 { u8 lo:6; u8 hi:2; u8 b1; u8 a:5; u8 a2:3; u8 c:5; u8 c2:3; };
extern u8 D_02000FD8[];
extern u8 gBaseObjectVtable[];
extern s32 gLayerBlendEffect;
struct Cfg_B74 *getBlendRegisters(void);
void applyBlendRegisters(void);
void removeVBlankCallback(void (*)(void));
void sub_08036DB4(void *);
void applyLayerBlendPulse(void);
void sub_08000B74(u8 *o, s32 flags) {
    *(void **)o = D_02000FD8;
    getBlendRegisters()->hi = 0;
    getBlendRegisters()->a = 8;
    getBlendRegisters()->c = 8;
    applyBlendRegisters();
    if (o[0x8C])
        removeVBlankCallback(applyLayerBlendPulse);
    gLayerBlendEffect = 0;
    *(void **)o = gBaseObjectVtable;
    if (flags & 1)
        sub_08036DB4(o);
}
