extern u8 D_0300131C;
extern volatile s32 D_03001320;
extern volatile s32 D_030013F0;
void sub_08F8E794(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void sub_08F8E930(void)
{
    u8 mode = D_0300131C;

    if (mode != 0) {
        if (D_03001320 > 0) {
            { s32 flag; u16 v = SIOCNT_REG; flag = 0x80; flag |= v; SIOCNT_REG = flag; }
            D_03001320--;
            if (D_03001320 > 0) {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FF34;
            } else {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FC01;
            }
        } else {
            sub_08F8E794();
            D_030013F0 = 0;
            D_03001320 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        sub_08F8E794();
        D_030013F0 = mode;
        TIMER3_REG = mode;
    }
}
