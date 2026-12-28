typedef struct { u16 data[16]; s32 count; } Player;
extern vs32 D_030016C8;
extern s32 D_030015FC;
extern s32 D_0300161C;
extern vu16 D_03001618;
extern Player D_03001638[4];
extern vu16 D_04000120[4];
void sub_08F6C618(void);

#define SIOCNT (*(vu16 *)0x04000128)
#define SIOMLT_SEND (*(vu16 *)0x0400012A)
#define SIOMULTI D_04000120
#define TIMER3_REG (*(vu32 *)0x0400010C)

static inline void SetSend(u16 value)
{
    SIOMLT_SEND = value;
}

void sub_08F6CB9C(void)
{
    s32 i;

    if (!((SIOCNT >> 6) & 1)) {
        D_030016C8++;
        for (i = 0; i < 4; i++) {
            u16 value = SIOMULTI[i];
            if (value != 0xFFFF) {
                s32 n;
                D_0300161C = i >= D_0300161C ? i : D_0300161C;
                n = D_03001638[i].count;
                if (n < 16) {
                    D_03001638[i].data[n] = value;
                    D_03001638[i].count = n + 1;
                }
            }
        }
        if (D_030015FC > 0) {
            TIMER3_REG = 0;
            TIMER3_REG = 0xC1FC01;
        } else if (D_030015FC < 0) {
            sub_08F6C618();
        }
        SetSend(D_03001618);
    } else {
        SetSend(0xFFFF);
    }
}
