s32 getSoundPlayer(void);
void sub_08029C10(s32, s32);
void allocateObject(s32);
void sub_080297AC(void);
void setInterruptHandler(s32, s32);
void removeVBlankCallback(void (*)(void));
void sub_08029D60(void);
void sub_08029848(s32);

void sub_08029CA8(void) {
    s32 t = getSoundPlayer();
    if (t != 0)
        sub_08029C10(t, 3);
}

void sub_08029CBC(void) {
    allocateObject(0xA0);
    sub_080297AC();
}

void sub_08029CCC(void) {
    u16 ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000200 &= ~4;
    *(vu16 *)0x04000208 = ime;
    *(vu32 *)0x04000004 &= ~0x20;
    setInterruptHandler(2, 0);
    removeVBlankCallback(sub_08029D60);
}

void sub_08029D54(void) {
    sub_08029848(getSoundPlayer());
}
