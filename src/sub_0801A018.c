typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 w[6]; } Cfg;
typedef struct {
    u32 vt; u8 pad[0x34];
    void *x38; s32 x3C; s32 x40; s32 x44;
    s32 x48[4]; s32 x58;
} Obj;
extern Cfg D_0805E118;
void initMenu(void *, s32);
s32 getSoundPlayer(void);
s32 sub_080299C4(s32);
void sub_08029BE0(s32);
void *allocateObject(s32);
void memcpy(void *, void *, s32);
void *sub_0801A33C(void *, s32, s32, s32, Cfg *, Byte1);
void sub_0801A2F8(void *);

void *sub_0801A018(Obj *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    Cfg cfg;
    s32 i;
    initMenu(o, a1);
    o->vt = 0x020036B0;
    o->x38 = 0;
    o->x40 = 0;
    o->x44 = -1;
    o->x3C = sub_080299C4(getSoundPlayer());
    sub_08029BE0(getSoundPlayer());
    for (i = 3; i >= 0; i--)
        o->x48[i] = 0;
    o->x58 = 0;
    memcpy(&cfg, &D_0805E118, 0x18);
    cfg.w[2] = a5;
    {
        Byte1 f = {0};
        o->x38 = sub_0801A33C(allocateObject(0x84), a2, a3, a4, &cfg, f);
    }
    sub_0801A2F8(o->x38);
    return o;
}
