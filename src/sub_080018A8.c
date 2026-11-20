typedef struct { s32 x, y; } V2;
typedef struct { s16 x, y; u8 fx, fy; } Pos16;
extern s32 D_02006F84;
s32 sub_08025140(s32);
s32 sub_0802512C(s32);
void sub_080018A8(u8 *o, V2 *p)
{
    Pos16 *q = (Pos16 *)(o + 0x170);
    s32 fx = q->fx;
    s32 ox = (q->x << 8) + (fx << 7);
    s32 fy = q->fy;
    s32 oy = (q->y << 8) + (fy << 7);
    V2 v = { 0, 0 };
    V2 *pv = &v;
    pv->x = p->x - sub_08025140(D_02006F84) - ox;
    pv->y = p->y - sub_0802512C(D_02006F84) - oy;
    pv->x >>= 8;
    pv->y >>= 8;
    *p = v;
}
