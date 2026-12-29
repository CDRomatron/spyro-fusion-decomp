extern u8 D_02000FA0[];
void sub_08028E1C(void *);
void **sub_080008B8(void **o) {
    sub_08028E1C(o);
    *o = D_02000FA0;
    return o;
}

struct Bf { u8 pad[2]; u8 a:5; u8 a2:3; u8 b:5; u8 b2:3; };
struct S6888 { s32 x0; s32 arr[33]; s32 x88; u8 x8C; };
extern struct S6888 *gLayerBlendEffect;
struct Bf *getBlendRegisters(void);
void applyBlendRegisters(void);
void addVBlankCallback(void (*)(void));
void removeVBlankCallback(void (*)(void));
void waitForVBlank(void);

void applyLayerBlendPulse(void) {
    s32 v = gLayerBlendEffect->arr[(gLayerBlendEffect->x88 >> 3) & 0x1F];
    getBlendRegisters()->a = v + 6;
    getBlendRegisters()->b = 0x10;
    applyBlendRegisters();
}

void sub_08000B28(void) {
    if (gLayerBlendEffect != NULL && gLayerBlendEffect->x8C != 0)
        addVBlankCallback(applyLayerBlendPulse);
}

void sub_08000B4C(void) {
    if (gLayerBlendEffect != NULL && gLayerBlendEffect->x8C != 0) {
        removeVBlankCallback(applyLayerBlendPulse);
        waitForVBlank();
    }
}
