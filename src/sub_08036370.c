typedef struct { u16 data[16]; s32 count; } Player;
extern vs32 D_0200A1B0;
extern s32 D_0200A0E4;
extern s32 D_0200A104;
extern vu16 D_0200A100;
extern Player D_0200A120[4];
extern vu16 D_04000120[4];
void sub_08035DEC(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define SIOMLT_SEND (*(vu16 *)0x0400012A)
#define SIOMULTI D_04000120
#define TIMER3_REG (*(vu32 *)0x0400010C)

static inline void SetSend(u16 value)
{
    SIOMLT_SEND = value;
}

void sub_08036370(void)
{
    s32 i;

    if (!((SIOCNT >> 6) & 1)) {
        D_0200A1B0++;
        for (i = 0; i < 4; i++) {
            u16 value = SIOMULTI[i];
            if (value != 0xFFFF) {
                s32 n;
                D_0200A104 = i >= D_0200A104 ? i : D_0200A104;
                n = D_0200A120[i].count;
                if (n < 16) {
                    D_0200A120[i].data[n] = value;
                    D_0200A120[i].count = n + 1;
                }
            }
        }
        if (D_0200A0E4 > 0) {
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FC01;
        } else if (D_0200A0E4 < 0) {
            sub_08035DEC();
        }
        SetSend(D_0200A100);
    } else {
        SetSend(0xFFFF);
    }
}
