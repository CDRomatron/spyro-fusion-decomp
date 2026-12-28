struct Vec3 { s32 x, y, z; };
struct Obj24930 { u8 pad[0x2C0]; struct Vec3 v; };
void sub_08024930(struct Obj24930 *o, struct Vec3 *v) {
    o->v = *v;
}
