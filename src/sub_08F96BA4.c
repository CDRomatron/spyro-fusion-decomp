/* identical to sub_0802D17C (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b; } Vec2i;
typedef struct { s32 v[4]; } Vec4i;
extern u8 D_02000F70[];
void sub_0803BDF4(void *);
void sub_080212D0(void *);
void sub_080212B8(void *, void *);
void sub_080212B0(void *, s32);
void sub_08021298(void *, void *);
void sub_08020F00(void *, void *);

void sub_0802D18C(u8 *o) {
    sub_0803BDF4(o + 4);
}

void sub_08F96BA4(u8 *o, Vec2i *v) {
    *(Vec2i *)(o + 0x104) = *v;
}

typedef struct { void *vt; u8 pad[0x24]; } Ctx;

void sub_0802D1B0(u8 *o) {
    Ctx c;
    if (o[0x124] == 0) {
        sub_080212D0(&c);
        sub_080212B8(&c, o + 0x114);
        sub_080212B0(&c, *(s32 *)(o + 0x10C));
        sub_08021298(&c, o + 0x104);
        sub_08020F00(&c, *(void **)(o + 0x110));
        sub_08020F00(&c, o + 4);
        c.vt = D_02000F70;
    }
}

void sub_0802D15C(u8 *o, Vec4i *v) {
    *(Vec4i *)(o + 0x114) = *v;
}
