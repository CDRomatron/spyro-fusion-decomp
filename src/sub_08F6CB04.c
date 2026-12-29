extern u8 gMultibootLinkIsParent;
extern volatile s32 D_030015F8;
extern volatile s32 gMultibootLinkTransferCount;
void processMultibootLinkQueues(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void sub_08F6CB04(void)
{
    u8 mode = gMultibootLinkIsParent;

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
            processMultibootLinkQueues();
            gMultibootLinkTransferCount = 0;
            D_030015F8 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        processMultibootLinkQueues();
        gMultibootLinkTransferCount = mode;
        TIMER3_REG = mode;
    }
}
