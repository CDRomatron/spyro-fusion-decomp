extern u8 D_0200A0DC;
extern volatile s32 D_0200A0E0;
extern volatile s32 D_0200A1B0;
void sub_0803613C(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void sub_080362D8(void)
{
    u8 mode = D_0200A0DC;

    if (mode != 0) {
        if (D_0200A0E0 > 0) {
            { s32 flag; u16 v = SIOCNT_REG; flag = 0x80; flag |= v; SIOCNT_REG = flag; }
            D_0200A0E0--;
            if (D_0200A0E0 > 0) {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FF34;
            } else {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FC01;
            }
        } else {
            sub_0803613C();
            D_0200A1B0 = 0;
            D_0200A0E0 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        sub_0803613C();
        D_0200A1B0 = mode;
        TIMER3_REG = mode;
    }
}
