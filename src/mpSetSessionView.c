typedef struct { s32 x, y; } Pos;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0xAC]; Pos pos; Rect r; } Cam;
static inline void SetRect(Rect *d, s32 x, s32 y, s32 w, s32 h) {
    d->x = x; d->y = y; d->w = w; d->h = h;
}
void mpSetSessionView(Cam *o, Pos *pos, Rect *r) {
    o->pos.x = pos->x - 0x78;
    o->pos.y = pos->y - 0x50;
    SetRect(&o->r, r->x >> 8, r->y >> 8, r->w >> 8, r->h >> 8);
}
