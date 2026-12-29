struct Unk2288 {
    u8 b0;
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 f3:1;
    u8 f4:1;
    u8 f5:1;
    u8 f6:1;
    u8 f7:1;
};
extern struct Unk2288 D_03002288;

void sub_08F97388(void)
{
    D_03002288.f4 = 1;
}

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

s32 sub_08F96648(u8 *o)
{
    return *(s32 *)(o + 0x20);
}

void sub_08F96634(u8 *o, s32 v)
{
    *(s32 *)(o + 0x1C) = v;
}
