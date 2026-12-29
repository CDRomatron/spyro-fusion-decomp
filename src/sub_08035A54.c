extern void sub_080316FC(void);
extern void sub_0803170C(void);
extern void applyDisplayControl(void);
extern void waitForVBlank(void);
extern void SoundBiasReset(void);
extern void SoundBiasSet(void);

void sub_08035A54(void) {
    vu16 *timer;
    vu16 *ie;
    vu16 *ime;
    u16 zero;
    u16 tmp;
    s32 i;
    u16 mask;
    waitForVBlank();
    sub_0803170C();
    applyDisplayControl();
    for (i = 0; i < 4; i++)
        waitForVBlank();
    timer = (vu16 *)0x04000132;
    *timer = 0xC304;
    ie = (vu16 *)0x04000200;
    tmp = *ie;
    mask = 0x1000;
    *ie = tmp | mask;
    SoundBiasReset();
    asm("swi #3");
    SoundBiasSet();
    ime = (vu16 *)0x04000208;
    tmp = *ime;
    *ime = 0;
    *ie &= ~mask;
    *ime = tmp;
    *timer = 0;
    waitForVBlank();
    sub_080316FC();
    applyDisplayControl();
}
