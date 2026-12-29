extern u8 gMpBootParams[];
extern u8 D_0200ECBC[];
extern u8 D_0200ECF8[];
extern u8 D_0200ED34[];
extern void sub_08F755BC(void);
extern s32 sub_08F7006C(void *, u8 *);
extern void addMpScreenObject(u8 *, s32, u8);
extern void sub_08F7595C(s32);
extern void sub_08F6BC54(void);
extern void *allocateMpObject(s32);

typedef struct { s32 state; s32 unk4; s32 unk8; } S75604;

void sub_08F75604(S75604 *o) {
    s32 mode = o->state;
    u8 *src;
    s32 p;
    if (mode == 2) goto end;
    sub_08F755BC();
    if (mode != 0) {
        src = D_0200ED34;
    } else {
        s32 a, b, c, d;
        a = gMpBootParams[8];
        b = (gMpBootParams[9] << 8) | a;
        c = (gMpBootParams[10] << 16) | b;
        d = (gMpBootParams[11] << 24) | c;
        src = D_0200ECF8;
        if (d != 0)
            src = D_0200ECBC;
    }
    o->state = 2;
    p = o->unk4;
    o->unk8 = sub_08F7006C(allocateMpObject(0x4C), src);
    addMpScreenObject(p, o->unk8, 1);
    sub_08F7595C(4);
end:
    if (mode == 0) sub_08F6BC54();
}
