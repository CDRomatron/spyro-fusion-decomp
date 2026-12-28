
typedef union Rgb15 { struct { u16 r:5; u16 g:5; u16 b:5; u16 x:1; } c; u16 raw; } Rgb15;
typedef struct Pal { u8 pad[0xB4]; u16 pal[256]; } Pal;

void sub_0800ADB0(Pal *o, u8 *data)
{
    s32 count;
    u32 idx;
    s32 n;
    Rgb15 c;
    u8 *p;

    count = data[0] + (data[1] << 8);
    p = data + 2;
    idx = 0;
    while (count != 0) {
        idx += *p++;
        n = *p++;
        if (n == 0)
            n = 0x100;
        do {
            c.c.r = p[0] >> 1;
            c.c.g = p[1] >> 1;
            c.c.b = p[2] >> 1;
            o->pal[idx++] = c.raw;
            p += 3;
            n--;
        } while (n != 0);
        count--;
    }
}
