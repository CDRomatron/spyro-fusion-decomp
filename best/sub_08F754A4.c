typedef struct { s32 x, y; } Vec2;
extern Vec2 D_0200F9A0;
extern s32 D_0200F9B0[4];
extern s32 D_0200F9C0[4];
void sub_08F754A4(Vec2 *out, Vec2 *in, s32 rot) {
    Vec2 c = D_0200F9A0;
    Vec2 *pc = &c;
    s32 dx = in->x - pc->x;
    s32 dy = in->y - pc->y;
    s32 i = (4 - rot) & 3;
    s32 cs = D_0200F9B0[i];
    s32 sn;
    s32 t = cs * dx;
    sn = D_0200F9C0[i];
    out->x = pc->x + (t - sn * dy);
    out->y = pc->y + (cs * dy + sn * dx);
}
