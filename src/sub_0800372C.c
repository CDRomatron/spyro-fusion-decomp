typedef struct { s32 x, y, w, h; } Rect372C;

static inline s32 Min372C(s32 p, s32 q) { return p > q ? q : p; }
static inline s32 Max372C(s32 p, s32 q) { return p < q ? q : p; }

void sub_0800372C(Rect372C *a, Rect372C *b) {
    s32 r = Min372C(a->x + a->w, b->x + b->w);
    s32 bot = Min372C(a->y + a->h, b->y + b->h);
    a->x = Max372C(b->x, a->x);
    a->y = Max372C(b->y, a->y);
    a->w = r - a->x;
    a->h = bot - a->y;
}
