extern "C" {
struct V2 { s32 x; s32 y; };
extern V2 D_08062848;
extern s32 D_08062850[];
extern s32 D_08062860[];
void sub_08031854(V2 *out, V2 *in, s32 rot)
{
    V2 center = D_08062848;
    V2 d = (V2){ in->x - center.x, in->y - center.y };
    *out = (V2){ center.x + (D_08062850[rot] * d.x - D_08062860[rot] * d.y),
             center.y + (D_08062850[rot] * d.y + D_08062860[rot] * d.x) };
}
}
