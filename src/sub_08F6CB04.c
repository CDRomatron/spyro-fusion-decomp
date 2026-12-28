extern u8 D_030015F4;
extern volatile s32 D_030015F8;
extern volatile s32 D_030016C8;
void sub_08F6C968(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void sub_08F6CB04(void)
{
    u8 mode = D_030015F4;

    if (mode != 0) {
        if (D_030015F8 > 0) {
            { s32 flag; u16 v = SIOCNT_REG; flag = 0x80; flag |= v; SIOCNT_REG = flag; }
            D_030015F8--;
            if (D_030015F8 > 0) {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FF34;
            } else {
                TIMER3_REG = 0;
                TIMER3_REG = 0xC1FC01;
            }
        } else {
            sub_08F6C968();
            D_030016C8 = 0;
            D_030015F8 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        sub_08F6C968();
        D_030016C8 = mode;
        TIMER3_REG = mode;
    }
}
