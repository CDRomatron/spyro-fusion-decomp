extern "C" {
struct Obj { u8 pad[0x178]; s32 x, y; u8 pad2[0x1F0 - 0x180]; s32 cx, cy;
 s32 X() { return x; } s32 Y() { return y; }
 void Set(s32 a, s32 b) { x = a; y = b; } };
void sub_08029D74(Obj *o) {
    if (o->X() < o->cx - 0x3000) o->Set(o->cx - 0x3000, o->Y());
    if (o->X() > o->cx + 0x3000) o->Set(o->cx + 0x3000, o->Y());
    if (o->Y() < o->cy - 0x2800) o->Set(o->X(), o->cy - 0x2800);
    if (o->Y() > o->cy + 0x1000) o->Set(o->X(), o->cy + 0x1000);
}
}
