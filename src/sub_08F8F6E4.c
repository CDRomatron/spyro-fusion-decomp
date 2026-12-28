struct S6E4 { s32 x, y; };
struct S6E4Src { s32 x, y, w, h; };
void sub_08F8F6E4(struct S6E4 *dst, struct S6E4Src *src, s32 dx, s32 dy) {
    s32 sx = src->x, sy;
    s32 t0, t1, t2, t3;
    t0 = sx + dx;
    if (dst->x < t0) dst->x = t0;
    sy = src->y;
    t1 = sy + dy;
    if (dst->y < t1) dst->y = t1;
    t2 = sx + src->w - dx;
    if (dst->x >= t2) dst->x = t2;
    t3 = sy + src->h - dy;
    if (dst->y >= t3) dst->y = t3;
}
