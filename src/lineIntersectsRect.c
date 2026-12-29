extern s32 divide(s32, s32);

static inline s32 Outcode(s32 x, s32 y, s32 xmin, s32 ymin, s32 xmax, s32 ymax) {
    s32 c = 0;
    if (y > ymax) c = 1;
    else if (y < ymin) c = 2;
    if (x > xmax) c |= 4;
    else if (x < xmin) c |= 8;
    return c;
}

typedef enum { FALSE8, TRUE8 } __attribute__((packed)) Bool8;
/**
 * Tests whether a line segment intersects an axis-aligned rectangle using Cohen-Sutherland
 * clipping/outcode logic. Returns TRUE8 if any part of the segment lies inside the rectangle.
 */
Bool8 lineIntersectsRect(s32 *r, s32 *l) {
    Bool8 accept = FALSE8;
    s32 x0 = l[0];
    s32 x1 = l[2];
    s32 xmin = r[0];
    s32 xmax = r[2];
    s32 y0, y1, ymin, ymax;
    s32 c0, c1, c, x, y;

    if (x0 <= xmax && x1 >= xmin) {
        y0 = l[1];
        y1 = l[3];
        ymin = r[1];
        ymax = r[3];
        c0 = Outcode(x0, y0, xmin, ymin, xmax, ymax);
        c1 = Outcode(x1, y1, xmin, ymin, xmax, ymax);
        while (!(c0 & c1)) {
            if (!(c0 | c1)) {
                accept = 1;
                break;
            }
            c = c0;
            if (c == 0) c = c1;
            if (c & 1) {
                x = x0 + divide((x1 - x0) * (ymax - y0), y1 - y0);
                y = ymax;
            } else if (c & 2) {
                x = x0 + divide((x1 - x0) * (ymin - y0), y1 - y0);
                y = ymin;
            } else if (c & 4) {
                x = xmax;
                y = y0 + divide((y1 - y0) * (xmax - x0), x1 - x0);
            } else {
                x = xmin;
                y = y0 + divide((y1 - y0) * (xmin - x0), x1 - x0);
            }
            if (c == c0) {
                x0 = x; y0 = y;
                c0 = Outcode(x0, y0, xmin, ymin, xmax, ymax);
            } else {
                x1 = x; y1 = y;
                c1 = Outcode(x1, y1, xmin, ymin, xmax, ymax);
            }
        }
    }
    return accept;
}
