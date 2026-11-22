typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b, c, d, e, f; } Cfg;
extern Cfg D_0805E118;
void sub_080192B8(void *, s32);
s32 sub_08029C8C(void);
s32 sub_080299C4(s32);
void sub_08029BE0(s32);
void *sub_08036DBC(s32);
void sub_0803BC14(void *, void *, s32);
s32 _0801A33C(void *, s32, s32, s32, Cfg *, Byte1);
void _0801A2F8(s32);

void *sub_0801A018(u8 *o, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1) {
    Cfg cfg;
    s32 r;
    sub_080192B8(o, a1);
    *(void **)o = (void *)0x020036B0;
    *(s32 *)(o + 0x38) = 0;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x44) = -1;
    *(s32 *)(o + 0x3C) = sub_080299C4(sub_08029C8C());
    sub_08029BE0(sub_08029C8C());
    *(s32 *)(o + 0x54) = 0;
    *(s32 *)(o + 0x50) = 0;
    *(s32 *)(o + 0x4C) = 0;
    *(s32 *)(o + 0x48) = 0;
    *(s32 *)(o + 0x58) = 0;
    sub_0803BC14(&cfg, &D_0805E118, 0x18);
    cfg.c = s1;
    r = _0801A33C(sub_08036DBC(0x84), a2, a3, s0, &cfg, (Byte1){0});
    *(s32 *)(o + 0x38) = r;
    _0801A2F8(r);
    return o;
}
