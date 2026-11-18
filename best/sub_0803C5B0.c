void sub_080304D0();
void sub_08024B18(void *, s32);

void sub_0803C5B0(u8 *o, s32 a)
{
    sub_080304D0(o + 0x2E8, 2);
    sub_08024B18(o, a);
}

void sub_08018E14(void);
void sub_0803C5A8(void) { sub_08018E14(); }

void sub_0803C5A0(void) { sub_080304D0(); }

s32 sub_0803C5CC(void) { return 0; }
