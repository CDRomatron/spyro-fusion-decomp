extern void *D_030028FC;
extern u8 D_03002900[];
extern void sub_08F75A60(void);
void sub_08F758AC(void) {
    D_030028FC = (void *)&D_03002900;
    sub_08F75A60();
}

extern s32 sub_08000278(void *, s32);
void sub_08020C18(u8 *o) {
    s32 v1, v2;
    u8 *p, *p2;
    void **vt;
    v1 = *(s32 *)(o + 0x178);
    v2 = *(s32 *)(o + 0x17C);
    p = *(u8 **)(o + 0x258);
    *(s32 *)(p + 0x178) = v1;
    *(s32 *)(p + 0x17C) = v2;
    p2 = *(u8 **)(o + 0x258);
    vt = *(void **)p2;
    sub_08000278(p2 + *(s16 *)((u8 *)vt + 0x10), *(s32 *)((u8 *)vt + 0x14));
}

extern void sub_0802B3F4(void *);
extern void drawLevelObject(void *);
extern s32 getPlayerHealth(void *);
void sub_08020BBC(u8 *o) {
    u8 *p;
    void **vt;
    if (o[0x291]) sub_0802B3F4(o + 0x260);
    p = *(u8 **)(o + 0x258);
    vt = *(void **)p;
    sub_08000278(p + *(s16 *)((u8 *)vt + 0x18), *(s32 *)((u8 *)vt + 0x1C));
    if (getPlayerHealth(o) > 1) {
        p = *(u8 **)(o + 0x25C);
        vt = *(void **)p;
        sub_08000278(p + *(s16 *)((u8 *)vt + 0x18), *(s32 *)((u8 *)vt + 0x1C));
    }
    drawLevelObject(o);
}

extern void playSound(s32, s32, s32);
extern u8 handlePlayerMessage(void *);
extern s32 getSoundPlayer(void);
extern u8 D_080E88AC[];
u8 sub_08020B78(u8 *o, u8 *p) {
    u8 r = 0;
    if (*(s32 *)(p + 4) == 0x48) {
        if (o[0x291] == 0) {
            o[0x291] = 1;
            r = 1;
            playSound(getSoundPlayer(), (s32)&D_080E88AC, 0x100);
        }
    } else {
        r = handlePlayerMessage(o);
    }
    return r;
}
