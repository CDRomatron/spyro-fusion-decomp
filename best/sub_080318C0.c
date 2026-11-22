typedef struct { s32 x; s32 y; } V2;
extern V2 D_08062840;
extern s32 D_08062850[];
extern s32 D_08062860[];

void sub_080318C0(V2 *out, V2 *in, s32 rot) {
    V2 center = D_08062840;
    s32 dx = in->x - (&center)->x;
    s32 dy = in->y - (&center)->y;
    s32 idx = (4 - rot) & 3;
    s32 c = D_08062850[idx];
    s32 rx = c * dx;
    s32 s = D_08062860[idx];
    s32 x, y;
    rx = rx - s * dy;
    x = (&center)->x + rx;
    rx = c * dy + s * dx;
    y = (&center)->y + rx;
    out->x = x;
    out->y = y;
}
