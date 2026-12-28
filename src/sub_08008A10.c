struct Rect { s32 x, y, w, h; };
extern struct Rect D_02006940;
static inline void SetRect(struct Rect *r, s32 x, s32 y, s32 w, s32 h) {
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}
void sub_08008A10(void) {
    SetRect(&D_02006940, 0x32, 0x32, 0x91, 0xA0);
}
