typedef struct {
    void *f00;
    s32 f04, f08, f0C;
    u8 f10, f11;
    u8 pad12[2];
    s32 f14;
    u8 pad18[8];
    s32 f20;
} Obj;

extern s32 D_02010218;
extern u8 D_0201020C[];
extern u8 D_03000A1C[];
extern u8 gMpMatchState[];
extern void sub_08F78DB8(void *);
extern void *sub_08F73B40();
extern void sub_08F73D0C(void *, s32);
extern void *sub_08F72648(void *, void *);
extern void sub_08F7526C(s32);
extern void sub_08F75294(void);
extern void sub_08F75284(void);
extern void sub_08F75350(void);
extern void sub_08F7525C(void);
extern void sub_08F717E8(void *);
extern void initMpMatchState(void *, s32, s32);
extern void sub_08F6E9EC(void *);
extern void *allocateMpObject(s32);

s32 sub_08F6FA58(void *arg0) {
    Obj *o = arg0;
    sub_08F78DB8(o);
    o->f00 = D_03000A1C;
    o->f04 = 0;
    o->f08 = 0;
    o->f0C = 0;
    o->f10 = 0;
    o->f11 = 0;
    o->f14 = 0;
    o->f20 = 0;
    sub_08F73D0C(sub_08F73B40(), D_02010218);
    o->f14 = (s32)sub_08F72648(allocateMpObject(0x18), D_0201020C);
    sub_08F7526C(0);
    sub_08F75294();
    sub_08F75284();
    sub_08F75350();
    sub_08F7525C();
    sub_08F717E8(o);
    initMpMatchState(gMpMatchState, 0, 0);
    sub_08F6E9EC(gMpMatchState);
    return arg0;
}
