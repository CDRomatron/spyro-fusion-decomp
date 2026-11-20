extern void sub_080316FC(void);
extern void sub_0803170C(void);
extern void sub_08031774(void);
extern void sub_080368EC(void);
extern void sub_0803B344(void);
extern void sub_0803B34C(void);

void sub_08035A54(void) {
    u16 zero;
    sub_080368EC();
    sub_0803170C();
    sub_08031774();
    sub_080368EC();
    zero = 0;
    sub_080368EC();
    sub_080368EC();
    sub_080368EC();
    {
        vu16 *timer = (vu16 *)0x04000132;
        *timer = 0xC304;
        {
            vu16 *ie = (vu16 *)0x04000200;
            u16 mask = 0x1000;
            *ie |= mask;
            sub_0803B344();
            sub_0803B34C();
            {
                vu16 *ime = (vu16 *)0x04000208;
                u16 tmp = *ime;
                *ime = zero;
                *ie &= ~mask;
                *ime = tmp;
            }
            *timer = zero;
        }
    }
    sub_080368EC();
    sub_080316FC();
    sub_08031774();
}
