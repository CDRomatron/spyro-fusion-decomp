typedef struct {
    u8 pad[0x28];
    s32 stereo;
    u8 pad2C[0x28];
    s32 flag;
} Sound;
extern Sound *D_03002EFC;

void sub_08F994E4(void) {
    s32 i;

    if (D_03002EFC->flag == 0) {
        D_03002EFC->flag = 1;
        if (D_03002EFC->stereo) {
            {
                vu16 *a = (vu16 *)0x040000A0;
                s32 z = 0;
                vu16 *b = (vu16 *)0x040000A4;
                for (i = 7; i >= 0; i--) {
                    *a = z;
                    *b = z;
                }
            }
            *(vu16 *)0x04000082 |= 0x3300;
        } else {
            {
                vu16 *a = (vu16 *)0x040000A0;
                s32 z = 0;
                for (i = 7; i >= 0; i--) {
                    *a = z;
                }
            }
            *(vu16 *)0x04000082 |= 0x300;
        }
    }
}
