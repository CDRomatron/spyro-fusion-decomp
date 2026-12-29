void sub_0800DC88(void);
void drawLevelObject(void *);
u32 sub_08000278(void *, s32);
u8 handlePlayerMessage(u8 *);

void sub_0801E48C(void) { sub_0800DC88(); }
void sub_0801E494(u8 *arg0) {
    u8 *temp_r2 = *(u8 **)(arg0 + 0x258);
    if (temp_r2[0x10] != 0) {
        u8 *temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    temp_r2 = *(u8 **)(arg0 + 0x25C);
    if (temp_r2 != NULL) {
        u8 *temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    drawLevelObject(arg0);
}
u8 sub_0801E470(u8 *arg0, u8 *arg1) {
    u8 v = 0;
    if (*(s32*)(arg1 + 4) != 0x27)
        v = handlePlayerMessage(arg0);
    return v;
}
