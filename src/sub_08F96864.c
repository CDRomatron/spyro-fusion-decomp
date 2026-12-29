void updateMultiplayerMatchFrame(void);
void sub_08F94F68(u8 *);
void sub_08F94DBC(u8 *);
void mpPaddleTickPlayerTimers(u8 *);
void sub_08F96A04(u8 *);
void sub_08F950B0(u8 *, u8 *, s32);

void sub_08F96864(u8 *o)
{
    updateMultiplayerMatchFrame();
    if (o[0xBC]) {
        sub_08F94F68(o);
        sub_08F94DBC(o);
        mpPaddleTickPlayerTimers(o);
        sub_08F96A04(o);
        sub_08F950B0(o, o + 0x100, 1);
        sub_08F950B0(o, o + 0x104, 0);
    }
}
