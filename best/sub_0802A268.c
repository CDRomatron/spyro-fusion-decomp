typedef struct { s32 x, y, z; } Vec3i_E;
void sub_080304D0(void *, s32);
void sub_08038B1C(s32);
extern u8 D_02004FB8[];
extern s32 D_02006FE0[];
extern s32 D_02000ED4;
extern Vec3i_E D_080E8678;

void sub_0802A308(void **a, s32 b) {
    *a = D_02004FB8;
    sub_080304D0(a, b);
}

void sub_0802A268(s32 v) {
    D_02006FE0[D_02000ED4++] = v;
}

typedef struct { u8 pad[0x24]; s32 f24; Vec3i_E b; s32 f34; s32 f38; Vec3i_E a; s32 f48; s32 f4C; } O299E8;
void sub_080299E8(O299E8 *o) {
    o->a = D_080E8678;
    o->b = o->a;
    o->f24 = 0;
    o->f4C = 0;
    o->f38 = 0;
}

void sub_080299C8(s32 *o) {
    s32 f = 0;
    if (*o == 1)
        f = 1;
    if (f) {
        sub_08038B1C(0);
        sub_08038B1C(1);
    }
}
