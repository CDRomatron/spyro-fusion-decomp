typedef union { struct { u16 r:5; u16 g:5; u16 b:5; u16 x:1; } c; u16 raw; } Rgb15;
typedef struct { u8 pad[0xB4]; u16 colors[256]; } Palette;

/* Decompresses an RLE stream (run count, then skip/length/24-bit RGB runs) into the palette's 256 colors. */
void sub_0800AC70(Palette *pal, u8 *data)
{
    s32 numRuns;
    u32 index;
    s32 runLength;
    Rgb15 color;
    u8 *src;

    numRuns = data[0] + (data[1] << 8);
    src = data + 2;
    index = 0;
    while (numRuns != 0) {
        index += *src++;
        runLength = *src++;
        if (runLength == 0)
            runLength = 0x100;
        do {
            color.c.r = src[0] >> 3;
            color.c.g = src[1] >> 3;
            color.c.b = src[2] >> 3;
            pal->colors[index++] = color.raw;
            src += 3;
            runLength--;
        } while (runLength != 0);
        numRuns--;
    }
}
