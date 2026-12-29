u8 *initMultiplayerPlayerSlot(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3);
extern u8 D_030007A4[];

u8 *sub_08F6D4B8(u8 *o, s32 a1, s32 a2, u8 *a3, s32 a4) {
    initMultiplayerPlayerSlot(o, a1, a2, a3);
    *(u8 **)o = D_030007A4;
    *(s32 *)(o + 0x13C) = a4;
    return o;
}
