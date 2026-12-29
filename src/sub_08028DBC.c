/* sub_08F8EC04 */
extern void sub_08F8EBA4(void);
extern void sub_08F98188(s32 *);
extern void sub_08F98198(void);
extern s32 gMpLinkReceiveQueues[3];
void sub_08F8EC04(void) {
    s32 **p = (s32 **)&gMpLinkReceiveQueues;
    u8 *base = (u8 *)&gMpLinkReceiveQueues;
    s32 *e;
    sub_08F8EBA4();
    do {
        e = *p;
        if (e != NULL) {
            if (*e != 0) sub_08F98198();
            sub_08F98188(e);
        }
        *p++ = NULL;
    } while ((s32)(u8 *)p <= (s32)(base + 0xC));
}

/* sub_08028DBC */
extern void drawScreenObjects(void);
extern void sub_08011C2C(void);
extern u8 *D_02006F84;
void sub_08028DBC(u8 *arg0) {
    u8 *p, *q;
    s16 off;
    drawScreenObjects();
    sub_08011C2C();
    p = *(u8 **)&D_02006F84;
    q = *(u8 **)p;
    off = *(s16 *)(q + 0x18);
    (*(void (**)(u8 *))(q + 0x1C))(p + off);
}

/* sub_08028D60 */
extern void getGameProgress(void);
extern u8 sub_08014B14(void);
extern s32 sub_08014AFC(void);
extern s32 sub_08014B08(void);
extern s32 sub_08014AF0(void);
extern void sendGameMessage(s32 *);
void sub_08028D60(u8 *o) {
    s32 v[3];
    u32 r4;
    s32 r0;
    getGameProgress();
    r4 = (u32)(u8)sub_08014B14();
    if (r4 != 0) {
        v[0] = 0; v[1] = 0x15;
        getGameProgress();
        v[2] = sub_08014AFC();
        sendGameMessage(v);
        *(s32 *)(o + 0x3C) = 2;
    } else {
        getGameProgress();
        r0 = sub_08014B08();
        if ((r0 << 24) != 0) {
            v[0] = r4; v[1] = 0x16;
            getGameProgress();
            v[2] = sub_08014AF0();
            sendGameMessage(v);
        }
    }
}

/* sub_080282DC */
extern void sub_0800B124(s32, s32);
extern void sub_0800C54C(void *, s32);
extern u32 D_02004D40;
void sub_080282DC(u8 *o, s32 v) {
    s32 tmp;
    *(u32 *)o = (u32)&D_02004D40;
    tmp = *(s32 *)(o + 0x48);
    if (tmp != 0) sub_0800B124(tmp, 3);
    sub_0800C54C(o, v);
}
