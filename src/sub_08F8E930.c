extern u8 gMpLinkIsParent;
extern volatile s32 D_03001320;
extern volatile s32 gMpLinkTransferCount;
void processMpLinkQueues(void);

#define SIOCNT_REG (*(u16 *)0x04000128)
#define TIMER3_REG (*(volatile u32 *)0x0400010C)

void sub_08F8E930(void)
{
    u8 mode = gMpLinkIsParent;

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
            processMpLinkQueues();
            gMpLinkTransferCount = 0;
            D_03001320 = 8;
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FD9A;
        }
    } else {
        processMpLinkQueues();
        gMpLinkTransferCount = mode;
        TIMER3_REG = mode;
    }
}
