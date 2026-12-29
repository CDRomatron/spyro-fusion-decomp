extern void drawLevelObject(u8 *);
extern void sub_08024AB4(u8 *);
void sub_080235C0(u8 *p) {
    static const u32 off = 0x4C4;
    if (p[off]) drawLevelObject(p + 0x2E8);
    sub_08024AB4(p);
}
