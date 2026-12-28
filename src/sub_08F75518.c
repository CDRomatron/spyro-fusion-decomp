extern "C" {
struct V2 { s32 x; s32 y; };
extern V2 D_0200F9A8;
extern s32 D_0200F9B0[];
extern s32 D_0200F9C0[];
void sub_08F75518(V2 *out, V2 *in, s32 rot)
{
    V2 center = D_0200F9A8;
    V2 d = (V2){ in->x - center.x, in->y - center.y };
    *out = (V2){ center.x + (D_0200F9B0[rot] * d.x - D_0200F9C0[rot] * d.y),
             center.y + (D_0200F9B0[rot] * d.y + D_0200F9C0[rot] * d.x) };
}
}
