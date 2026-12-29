/* identical to sub_08F7661C (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x28];
    s32 stereo;
    u8 pad2C[4];
    void *bufA;
    void *bufB;
} SoundInfo08037450;

extern SoundInfo08037450 *gMpGaxState;

void sub_08F98668(void) {
    s32 i;

    if (gMpGaxState->stereo) {
        *(vu32 *)0x040000C4 = 4;
        *(vu32 *)0x040000D0 = 4;
        *(vu16 *)0x04000084 = 0;
        *(vu16 *)0x04000082 = 0xFB0C;
        {
            vu16 *a = (vu16 *)0x040000A0;
            s32 z = 0;
            vu16 *b = (vu16 *)0x040000A4;
            for (i = 7; i >= 0; i--) {
                *a = z;
                *b = z;
            }
        }
        *(vu32 *)0x040000CC = 0x040000A4;
        *(void *volatile *)0x040000C8 = gMpGaxState->bufB;
    } else {
        *(vu32 *)0x040000C4 = 4;
        *(vu16 *)0x04000084 = 0;
        *(vu16 *)0x04000082 = 0xB04;
        {
            vu16 *a = (vu16 *)0x040000A0;
            s32 z = 0;
            for (i = 7; i >= 0; i--) {
                *a = z;
            }
        }
    }
    *(vu8 *)0x04000089 = 0x42;
    *(vu32 *)0x040000C0 = 0x040000A0;
    *(void *volatile *)0x040000BC = gMpGaxState->bufA;
}
