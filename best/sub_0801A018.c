typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 w[6]; } Cfg;
extern Cfg D_0805E118;
void sub_080192B8(void *, s32);
s32 sub_08029C8C(void);
s32 sub_080299C4(s32);
void sub_08029BE0(s32);
void *sub_08036DBC(s32);
void sub_0803BC14(void *, void *, s32);
void *sub_0801A33C(void *, void *, s32, s32, Cfg *, Byte1);
void sub_0801A2F8(s32);

void *sub_0801A018(u8 *o, s32 a1, s32 a2, s32 a3) {
    Byte1 z;
    Byte1 *pz = &z;
    Cfg cfg;
    s32 zero;
    s32 r;
    s32 s1 = *(s32 *)((u8 *)&cfg + 0x38);
    sub_080192B8(o, a1);
    *(void **)o = (void *)0x020036B0;
    zero = 0;
    *(s32 *)(o + 0x38) = zero;
    *(s32 *)(o + 0x40) = zero;
    *(s32 *)(o + 0x44) = -1;
    *(s32 *)(o + 0x3C) = sub_080299C4(sub_08029C8C());
    sub_08029BE0(sub_08029C8C());
    *(s32 *)(o + 0x54) = zero;
    *(s32 *)(o + 0x50) = zero;
    *(s32 *)(o + 0x4C) = zero;
    *(s32 *)(o + 0x48) = zero;
    *(s32 *)(o + 0x58) = zero;
    sub_0803BC14(&cfg, &D_0805E118, 0x18);
    cfg.w[2] = s1;
    pz->b = zero;
    r = (s32)sub_0801A33C(sub_08036DBC(0x84), a2, a3,
                          *(s32 *)((u8 *)&cfg + 0x34), &cfg, z);
    *(s32 *)(o + 0x38) = r;
    sub_0801A2F8(r);
    return o;
}
