extern void sub_08000278(u8 *, s32);
extern u8 handleDefaultMessage(void **);
extern void sendGameMessage(void *);
extern s32 getSoundPlayer(void);
extern void playSound(s32, void *, u32);
extern u8 D_0803C960, D_0803C96C, D_080E88B8;

struct Pair1A0 { s32 a; s32 b; };

u8 sub_080048D8(void **arg0, void *arg1) {
    s32 t = *(s32 *)((u8 *)arg1 + 4);
    switch (t) {
    case 0x2C: {
        u8 *p = *(u8 **)arg0;
        p += 0xC8;
        sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4));
        playSound(getSoundPlayer(), &D_080E88B8, 0x100);
        if (((struct Pair1A0 *)((u8 *)arg0 + 0x1A0))->b == 0x2B)
            sendGameMessage(&D_0803C960);
        return 1;
    }
    case 0x2D: {
        u8 *p = *(u8 **)arg0;
        p += 0xC8;
        sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4));
        playSound(getSoundPlayer(), &D_080E88B8, 0x100);
        if (((struct Pair1A0 *)((u8 *)arg0 + 0x1A0))->b == 0x2B)
            sendGameMessage(&D_0803C96C);
        return 1;
    }
    default:
        return handleDefaultMessage(arg0);
    }
}
