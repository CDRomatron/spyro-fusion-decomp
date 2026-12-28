extern "C" {
struct V2 { s32 x; s32 y; };
extern V2 D_08062840;
extern s32 D_08062850[];
extern s32 D_08062860[];
void sub_080318C0(V2 *out, V2 *in, s32 rot)
{
    V2 center = D_08062840;
    V2 d = (V2){ in->x - center.x, in->y - center.y };
    s32 idx = (4 - rot) & 3;
    *out = (V2){ center.x + (D_08062850[idx] * d.x - D_08062860[idx] * d.y),
             center.y + (D_08062850[idx] * d.y + D_08062860[idx] * d.x) };
}
}
