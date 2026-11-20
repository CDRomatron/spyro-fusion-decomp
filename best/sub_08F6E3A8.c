void sub_08F74E8C(void);
u8 *sub_08F74E74(void);
void sub_08F74E58(void);

void sub_08F6E3A8(void) {
    u8 *p;
    s32 n;
    sub_08F74E8C();
    p = sub_08F74E74();
    {
        u32 v = p[0];
        v |= 1;
        v |= 2;
        v &= -5;
        v &= -9;
        v &= -17;
        n = -33;
        v &= n;
        p[0] = v;
    }
    {
        u32 v = p[1];
        v |= 1;
        v |= 2;
        v |= 4;
        v |= 8;
        v |= 0x10;
        v &= n;
        p[1] = v;
    }
    n++;
    p[2] = (n & p[2]) | 0xA;
    p[3] = (n & p[3]) | 6;
    p[4] = n & p[4];
    sub_08F74E58();
}
