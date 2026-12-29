extern u8 gLinkIsMaster;
extern volatile s32 D_0200A0E0;
extern volatile s32 gLinkTransferCount;
void processLinkQueues(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void linkTimerInterrupt(void)
{
    u8 mode = gLinkIsMaster;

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
            processLinkQueues();
            gLinkTransferCount = 0;
            D_0200A0E0 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        processLinkQueues();
        gLinkTransferCount = mode;
        TIMER3_REG = mode;
    }
}
