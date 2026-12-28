typedef struct { s32 x, y, w, h; } Rect;
extern Rect D_02006FA8, D_02006F98, D_02006F88;
static inline void SetRect(Rect *r, s32 x, s32 y, s32 w, s32 h) { r->x = x; r->y = y; r->w = w; r->h = h; }
void sub_08028810(void)
{
    SetRect(&D_02006FA8, 8, 0x30, 0xE8, 0xA0);
    SetRect(&D_02006F98, 8, 0x44, 0xE8, 0xA0);
    SetRect(&D_02006F88, 8, 0x58, 0xE8, 0xA0);
}
