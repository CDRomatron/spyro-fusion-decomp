void drawLevelObject(void *);
u32 sub_08000278(void *, s32);

void sub_080351D8(u8 *arg0) {
    u8 *temp_r2;
    drawLevelObject(arg0);
    temp_r2 = *(u8 **)(arg0 + 0x258);
    if (temp_r2[0x10] != 0) {
        u8 *temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    temp_r2 = *(u8 **)(arg0 + 0x25C);
    if (temp_r2[0x10] != 0) {
        u8 *temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
}
