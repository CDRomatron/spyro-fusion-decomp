extern s32 isOnGround(void *);
extern void sub_08006EC4(s32, s32, s32);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);
extern s32 getSoundPlayer(void);
extern void playSound(s32, s32, s32);
extern void sub_08000278(void *, s32);

void sub_0801F584(void *arg0) {
    s32 *statep = (s32 *)((u8 *)arg0 + 0x26C);
    s32 state = *statep;
    s32 v;
    u8 *q;
    s16 off;

    switch (state) {
    case 1:
        if (*(*(u8 **)((u8 *)arg0 + 0x1C0)) == 0) break;
        sub_0801D3C8(arg0, 0x12, 0);
        v = *statep + 1;
        goto store;
    case 2:
        if ((isOnGround(arg0) << 24) == 0) break;
        sub_08006EC4(0x5DC, 0x64, 0x64);
        applyObjectStateById(arg0, 0x13, 0);
        sub_0801D3C8(arg0, 0x13, 0);
        *statep = *statep + 1;
        playSound(getSoundPlayer(), 0x080E878C, 0x100);
        break;
    case 3:
        if (*(*(u8 **)((u8 *)arg0 + 0x1C0)) == 0) break;
        q = (u8 *)*(void **)arg0 + 0x130;
        off = *(s16 *)q;
        sub_08000278((u8 *)arg0 + off, *(s32 *)(q + 4));
        v = 0;
        goto store;
    }
    return;
store:
    *statep = v;
}
