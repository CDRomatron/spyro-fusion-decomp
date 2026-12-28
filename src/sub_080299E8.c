typedef struct { s32 x, y, z; } Vec3i_E;
extern Vec3i_E D_080E8678;
typedef struct { u8 pad[0x24]; s32 f24; Vec3i_E b; s32 f34; s32 f38; Vec3i_E a; s32 f48; s32 f4C; } O299E8;
void sub_080299E8(O299E8 *o) {
    o->a = D_080E8678;
    o->b = o->a;
    o->f24 = 0;
    o->f4C = 0;
    o->f38 = 0;
}
