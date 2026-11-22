void sub_08F94A24(void);
void sub_08F94F68(u8 *);
void sub_08F94DBC(u8 *);
void sub_08F968AC(u8 *);
void sub_08F96A04(u8 *);
void sub_08F950B0(u8 *, u8 *, s32);

void sub_08F96864(u8 *o)
{
    sub_08F94A24();
    if (o[0xBC]) {
        sub_08F94F68(o);
        sub_08F94DBC(o);
        sub_08F968AC(o);
        sub_08F96A04(o);
        sub_08F950B0(o, o + 0x100, 1);
        sub_08F950B0(o, o + 0x104, 0);
    }
}
