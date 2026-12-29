void drawLevelObject(u8 *o);
void sub_08000278(u8 *, s32);

void sub_08005B64(u8 *o) {
    if (o[0x268]) {
        u8 *p = *(u8 **)(o + 0x260);
        s32 v = *(s32 *)p;
        sub_08000278(p + *(s16 *)(v + 0x18), *(s32 *)(v + 0x1C));
    }
    if (o[0x269]) {
        u8 *p = *(u8 **)(o + 0x264);
        s32 v = *(s32 *)p;
        sub_08000278(p + *(s16 *)(v + 0x18), *(s32 *)(v + 0x1C));
    }
    drawLevelObject(o);
}
