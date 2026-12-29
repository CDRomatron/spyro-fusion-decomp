#define SREAD(s, n, b) ((s)->vt[2].fn((u8 *)(s) + (s)->vt[2].delta, (n), (b)))
typedef struct VEntry
{
  s16 delta;
  s16 pad;
  void (*fn)();
} VEntry;
typedef struct Stream
{
  VEntry *vt;
} Stream;
typedef struct ChunkHdr
{
  s32 size;
  u16 type;
} ChunkHdr;
extern void *sub_08036DAC(s32 size);
extern void sub_08036DA4(void *p);
extern void decompressPaletteRle(u8 *o, u8 *d);
extern void sub_080001B8(u8 *o, u8 *d);
extern void sub_080001B4(u8 *o, u8 *d);
extern void decompressPaletteRle6Bit(u8 *o, u8 *d);
extern void sub_0800AFBC(u8 *o);
extern void sub_0800AF78(u8 *o, u8 *d);

/**
 * Reads a movie frame header and its typed data chunks from the playback stream,
 * dispatching each chunk to the appropriate decoder/handler and freeing the buffer.
 */
void processMovieChunks(u8 *o)
{
  u32 i;
  ChunkHdr hdr;
  s32 size;
  u8 *data;
  SREAD(*((Stream **) o), 0x10, o + 0x88);
  for (i = 0; i < (*((u16 *) (o + 0x8E))); i++)
  {
    SREAD(*((Stream **) o), 6, &hdr);
    size = hdr.size - 6;
    data = sub_08036DAC(size ^ 0);
    SREAD(*((Stream **) o), size, data);
    switch (hdr.type)
    {
      case 4:
        decompressPaletteRle(o, data);
        break;

      case 15:
        sub_080001B8(o, data);
        break;

      case 7:
        sub_080001B4(o, data);
        break;

      case 11:
        decompressPaletteRle6Bit(o, data);
        break;

      case 13:
        sub_0800AFBC(o);
        break;

      case 16:
        sub_0800AF78(o, data);
        break;

      case 18:
        break;

    }

    if (data)
    {
      sub_08036DA4(data);
    }
  }

}
