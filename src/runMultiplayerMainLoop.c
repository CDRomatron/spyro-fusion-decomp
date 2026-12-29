extern void _call_via_r4_08F6D464(void);
void _call_via_r4(void) __attribute__((alias("_call_via_r4_08F6D464")));

typedef struct { s32 a; u8 *b; s32 c; } Ctx;
typedef struct { u8 pad[4]; u32 a; u8 pad8[6]; u16 b; } __attribute__((packed)) Hdr;
extern Hdr gMpBootParams;
extern u8 D_0200A78D[];
extern u8 D_0200FDA8[];
extern u8 D_030006F4[];
extern u8 D_0300170C[];
extern u8 D_03001D28[];
extern u8 D_03002494[];
extern u32 D_030006F0;
void D_0200A7BD(Ctx *);
void sub_08F787EC(void);
void sub_08F6BEC8(void);
void sub_08F6D100(void);
void sub_08F73B0C(void);
void sub_08F7526C(s32);
void sub_08F75294(void);
void sub_08F75284(void);
void sub_08F75350(void);
void sub_08F7525C(void);
void sub_08F6D3FC(u32);
void sub_08F759B8(s32, s32);
void initMpScreen(u8 *);
void allocateMpObject(s32);
s32 sub_08F6C30C(void);
void addMpScreenObject(u8 *, s32, s32);
s32 sub_08F6B1F8(void);
void sub_08F78C3C(void *, s32, s32);
void sub_08F78BDC(void *, void *, s32);
void sub_08F6BCE8(void *, void *, Ctx *, void (*)(Ctx *), Ctx *);
s32 sub_08F708D4(void *);
void sub_08F6C084(void);
void sub_08F6D378(void *);
void sub_08F7588C(void);
void sub_08F75604(Ctx *);
s32 sub_08F6B5C4(void);
void sub_08F716B8(u8 *);
void sub_08F758A4(void);
void sub_08F716DC(u8 *);
void sub_08F758AC(void);
void sub_08F6D094(void);
void sub_08F6BFC0(void);
void sub_08F6D1D0(void *);
void sub_08F758C4(void);
void sub_08F71774(void);
s32 checkMpSoftResetRequest(void);
void sub_08F6BC5C(void);
void sub_08F715E4(u8 *, s32);
void sub_08F73B1C(void);
void sub_08F6D0C4(void);
void sub_08F6BEA0(void);

/**
 * Runs the multiplayer link program main loop: initializes subsystems, builds the screen and message
 * handlers, then processes frames until a soft-reset/exit condition before tearing down.
 */
s32 runMultiplayerMainLoop(void)
{
    u8 screen[0x18];
    Ctx state;
    Ctx initState;
    Ctx *pState;
    Ctx *pInit;

    sub_08F787EC();
    sub_08F6BEC8();
    sub_08F6D100();
    sub_08F73B0C();
    sub_08F7526C(0);
    sub_08F75294();
    sub_08F75284();
    sub_08F75350();
    sub_08F7525C();
    sub_08F6D3FC(gMpBootParams.a);
    D_030006F0 = gMpBootParams.b;
    sub_08F759B8(4, 0x40);
    initMpScreen(screen);
    allocateMpObject(4);
    addMpScreenObject(screen, sub_08F6C30C(), 1);
    allocateMpObject(8);
    addMpScreenObject(screen, sub_08F6B1F8(), 1);
    pState = &state;
    pInit = &initState;
    sub_08F78C3C(pInit, 0, sizeof(Ctx));
    *(u8 **)((u8 *)&initState + 4) = screen;
    sub_08F78BDC(pState, pInit, sizeof(Ctx));
    sub_08F6BCE8(D_0200FDA8, D_0200A78D, pState, D_0200A7BD, pState);
    D_0200A7BD(pState);
    while ((sub_08F708D4(D_03002494) << 24) != 0 || (checkMpSoftResetRequest() << 24) == 0) {
        sub_08F6C084();
        sub_08F6D378(D_03001D28);
        sub_08F6D378(D_0300170C);
        sub_08F7588C();
        if (D_030006F4[0] != 0)
            sub_08F75604(pState);
        if ((sub_08F6B5C4() << 24) != 0) {
            sub_08F716B8(screen);
            sub_08F758A4();
        }
        sub_08F716DC(screen);
        sub_08F758AC();
        sub_08F6D094();
        sub_08F6BFC0();
        sub_08F6D1D0(D_03001D28);
        sub_08F6D1D0(D_0300170C);
        sub_08F758C4();
        sub_08F71774();
    }
    sub_08F6BC5C();
    sub_08F715E4(screen, 2);
    sub_08F73B1C();
    sub_08F6D0C4();
    sub_08F6BEA0();
    while ((sub_08F708D4(D_03002494) << 24) == 0)
        ;
    return 0;
}
