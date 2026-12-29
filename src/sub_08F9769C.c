extern u8 gMpBootParams[];
extern u8 D_0200F9F8[];
extern u8 D_0200FA34[];
extern u8 D_0200FA70[];
extern void sub_08F97654(void);
extern s32 sub_08F919CC(void *, u8 *);
extern void mpAddScreenChild(u8 *, s32, u8);
extern void sub_08F979F4(s32);
extern void sub_08F8DA80(void);
extern void *mpAllocateObject(s32);

typedef struct { s32 state; s32 unk4; s32 unk8; } S75604;

void sub_08F9769C(S75604 *o) {
    s32 mode = o->state;
    u8 *src;
    s32 p;
    if (mode == 2) goto end;
    sub_08F97654();
    if (mode != 0) {
        src = D_0200FA70;
    } else {
        s32 a, b, c, d;
        a = gMpBootParams[8];
        b = (gMpBootParams[9] << 8) | a;
        c = (gMpBootParams[10] << 16) | b;
        d = (gMpBootParams[11] << 24) | c;
        src = D_0200FA34;
        if (d != 0)
            src = D_0200F9F8;
    }
    o->state = 2;
    p = o->unk4;
    o->unk8 = sub_08F919CC(mpAllocateObject(0x4C), src);
    mpAddScreenChild(p, o->unk8, 1);
    sub_08F979F4(4);
end:
    if (mode == 0) sub_08F8DA80();
}
