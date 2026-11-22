typedef struct { s32 x; s32 y; } Vec2s;
typedef struct {
    u8 pad0[0x22C];
    void *f22C;
    s32 f230;
    u8 pad234[0xC];
    u8 f240[4];
} Src27AF4;
extern void sub_08031934(void *, void *, Vec2s *, Vec2s *, s32);

Vec2s sub_08027AF4(Src27AF4 *src)
{
    Vec2s a;
    Vec2s b;
    unsigned long new_var;
    sub_08031934(src->f22C, src->f240, &a, &b, 0x1200);
    {
        Vec2s r = {0, 0};
        (&r)->x = a.x + (((b.x - a.x) * src->f230) / 0x2000);
        new_var = ((b.y - a.y) * src->f230) / 0x2000;
        (&r)->y = a.y + new_var;
        return r;
    }
}
