typedef union Rgb15 { struct { u16 r:5; u16 g:5; u16 b:5; u16 x:1; } c; u16 raw; } Rgb15;
typedef struct Pal { u8 pad[0xB4]; u16 pal[256]; } Pal;

/**
 * Decompresses an RLE-encoded RGB stream into a palette's 256 15-bit GBA color entries.
 * Like decompressPaletteRle, but converts 6-bit channel values by shifting right by 1.
 */
void decompressPaletteRle6Bit(Pal *pal, u8 *data)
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
            color.c.r = src[0] >> 1;
            color.c.g = src[1] >> 1;
            color.c.b = src[2] >> 1;
            pal->pal[index++] = color.raw;
            src += 3;
            runLength--;
        } while (runLength != 0);
        numRuns--;
    }
}
