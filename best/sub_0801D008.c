typedef struct { s32 x, y, w, h; } Rect;
int sub_0800D624(void *o, Rect r, int flag);
void sub_0803BC14(void *dst, const void *src, u32 n);

int sub_0801D008(u8 *o)
{
    Rect r;
    Rect r2;
    s32 x = *(s32 *)(o + 0x178);
    u8 *b = o + 0x170;
    u32 h;
    x -= b[4] << 7;
    h = b[5] << 8;
    r.y = *(s32 *)(o + 0x17C) - (h >> 1);
    r.h = h;
    r.x = x - 0x100;
    r.w = 0x100;
    sub_0803BC14(&r2, &r, 0x10);
    return sub_0800D624(o, r2, 1) ^ 1;
}
