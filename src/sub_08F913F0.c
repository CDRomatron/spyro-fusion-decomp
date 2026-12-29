extern void sub_08F9ADFC(void);
extern s32 sub_08F95DA0(void);
extern void sub_08F95F6C(s32, s32);
extern s32 mpAllocateObject(s32);
extern s32 sub_08F94110(s32, s32);
extern void sub_08F972A4(s32);
extern void sub_08F972CC(void);
extern void sub_08F972BC(void);
extern void sub_08F97388(void);
extern void sub_08F97294(void);
extern void mpAddToRootScreen(void *);
extern void mpInitSession(s32, s32, s32, s32);
extern void sub_08F95390(s32);

extern s32 D_0200F48C;
extern u8 D_0200F480[];
extern s32 D_03000924;
extern s32 gMpSession;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 f10;
    u8 f11;
    s32 f14;
} Arg;

s32 sub_08F913F0(Arg *arg0) {
    sub_08F9ADFC();
    arg0->f0 = (s32)&D_03000924;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    arg0->f11 = 0;
    arg0->f14 = 0;
    {
        s32 a = sub_08F95DA0();
        sub_08F95F6C(a, D_0200F48C);
    }
    {
        s32 b = mpAllocateObject(0x18);
        arg0->f14 = sub_08F94110(b, (s32)&D_0200F480);
    }
    sub_08F972A4(0);
    sub_08F972CC();
    sub_08F972BC();
    sub_08F97388();
    sub_08F97294();
    mpAddToRootScreen(arg0);
    mpInitSession((s32)&gMpSession, 0, 0, 0);
    sub_08F95390((s32)&gMpSession);
    return arg0;
}
