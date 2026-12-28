typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 a, b, kind; } EggInfo;
typedef struct {
    void *vt;
    u8 pad4[0x34];
    s32 sel;        /* 0x38 */
    s32 counts[5];  /* 0x3C */
    u8 anim[0x3C];  /* 0x50 */
    void *text1;    /* 0x8C */
    void *text2;    /* 0x90 */
} EggScene;

extern u8 D_02004430[];
extern u8 D_0200716C[];
extern u8 D_082E2068[];
extern const s32 D_0805F870[];
extern const EggInfo D_0805F898[];
extern const Vec2i D_0805E3A4;
extern u8 D_0805E3AC[];

void *sub_080192B8(void *);
void *sub_080162D8(void *, void *);
void sub_0803B2F8(void *, void *, s32);
void *sub_08014F20(void);
void *sub_08014BC0(void *);
void *sub_08014BB8(void *);
u8 sub_08007348(void *, s32);
void sub_08008B5C(void *);
void *sub_08036DBC(s32);
void *sub_0802D26C(void *, void *, Vec2i *, void *);
void sub_0801B4B8(void *, void *, s32);

EggScene *sub_08021B88(EggScene *o, s32 arg1) {
    s32 i;
    void *save;
    sub_080192B8(o);
    o->vt = D_02004430;
    o->sel = 0;
    sub_080162D8(o->anim, D_082E2068);
    {
        s32 zero = 0;
        sub_0803B2F8(&zero, o->counts, 0x05000005);
    }
    save = sub_08014BC0(sub_08014F20());
    for (i = 0; i < 200; i++) {
        if (sub_08007348(save, i))
            o->counts[D_0805F870[D_0805F898[i].kind] - 1]++;
    }
    while (o->sel <= 4 && o->counts[o->sel] == 0)
        o->sel++;
    sub_08008B5C(sub_08014BB8(sub_08014F20()));
    {
        Vec2i a = D_0805E3A4;
        Vec2i b = {0, 0};
        b.y = a.y + 0x10;
        o->text1 = sub_0802D26C(sub_08036DBC(0x128), D_0805E3AC, &a, D_0200716C);
        sub_0801B4B8(o, o->text1, 1);
        o->text2 = sub_0802D26C(sub_08036DBC(0x128), D_0805E3AC, &b, D_0200716C);
        sub_0801B4B8(o, o->text2, 1);
    }
    return o;
}
