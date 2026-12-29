extern void *D_020097D8;
extern u8 D_020097DC[];
extern void sub_08034C88(void);
void sub_08034B98(void) {
    D_020097D8 = (void *)&D_020097DC;
    sub_08034C88();
}

extern s32 getSoundPlayer(void);
extern s32 sub_08029A3C(s32);
extern s32 sub_08029A38(s32);
void sub_08022A20(u8 *o) {
    s32 v1, v2;
    u8 *q1, *q2;
    v1 = sub_08029A3C(getSoundPlayer()) / 16;
    q1 = o + 0x3C;
    *q1 = v1;
    v2 = sub_08029A38(getSoundPlayer()) / 16;
    q2 = o + 0x3D;
    *q2 = v2;
}

extern void setMusicVolume(s32, s32);
extern void setSoundEffectVolume(s32, s32);
void sub_080229FC(u8 *o) {
    setMusicVolume(getSoundPlayer(), o[0x3C] * 16);
    setSoundEffectVolume(getSoundPlayer(), o[0x3D] * 16);
}

extern s32 calcScriptFrameIndex(s32, s32);
extern u8 gScriptController[];
void sub_080224C4(u8 *o) {
    s32 *p;
    s32 v, old;
    if (*(s32 *)(o + 0x1DC) != 5) {
        p = (s32 *)(o + 0x17C);
        if ((*p >> 8) <= 0x4F) {
            v = calcScriptFrameIndex((s32)&gScriptController, 0x1E);
            old = *p;
            *p = (v << 9) + old;
            if ((*p >> 8) > 0x50) *p = 0x5000;
        }
    }
}
