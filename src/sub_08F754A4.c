extern "C" {
struct V2 { s32 x; s32 y; };
extern V2 D_0200F9A0;
extern s32 D_0200F9B0[];
extern s32 D_0200F9C0[];
void sub_08F754A4(V2 *out, V2 *in, s32 rot)
{
    V2 center = D_0200F9A0;
    V2 d = (V2){ in->x - center.x, in->y - center.y };
    s32 idx = (4 - rot) & 3;
    *out = (V2){ center.x + (D_0200F9B0[idx] * d.x - D_0200F9C0[idx] * d.y),
             center.y + (D_0200F9B0[idx] * d.y + D_0200F9C0[idx] * d.x) };
}
}
