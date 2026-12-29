void clearBit(void);
void removeCard(void) { clearBit(); }

void sub_08001E48(s32, s32 *, s32);
void sub_0800721C(s32 a, s32 *b, s32 n)
{
    s32 h = n / 2;
    sub_08001E48(a, b, h);
    sub_08001E48(a + 8, b + h, h);
}

void setBit(s32, s32);
void addCard(s32 a, s32 b)
{
    setBit(a, b);
    setBit(a + 8, b);
}

void testBit(s32);
void hasEverHadCard(s32 a)
{
    testBit(a + 8);
}
