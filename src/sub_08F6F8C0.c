void sub_08F6F838(void *);
void sub_08F6F858(void *, u8, s32);

typedef struct { s32 x; s32 y; } Pos;
typedef struct {
    s32 m0;
    u8 *widths;
    u8 pad8[0x18];
    s32 m20;
    s8 m24;
} Font;

void sub_08F6F8C0(Font *f, u8 c, Pos *pos) {
    s32 x = pos->x;
    s32 ok = 0;
    if (c != 0x20 && x + f->widths[c] > 0 && x <= 0xEF)
        ok = 1;
    if (ok) {
        sub_08F6F838(f);
        f->m24 = pos->y - f->m20;
        sub_08F6F858(f, c, pos->x);
    }
    pos->x += f->widths[c];
}
