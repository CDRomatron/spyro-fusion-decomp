void updateLevelObject(void *);
void sub_08024B10(void *);
void sub_080235E4(u8 *p) {
    updateLevelObject(p + 0x2E8);
    p[0x4C4] = 0;
    sub_08024B10(p);
}
