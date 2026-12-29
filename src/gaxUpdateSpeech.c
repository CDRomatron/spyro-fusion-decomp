typedef void (*DrawFn)(s32, void *, u16, s32);
typedef struct 
{
  u8 *data;
  s32 info;
} Entry;
void Gsm_Decode(u8 *, u8 *, void *);
s32 Div(s32, u16);
extern u8 *gGaxState;
inline s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

/**
 * Decodes and mixes the next GSM speech frame for the current speech entry. Returns 1 when a frame was
 * produced, or 0 when no frame was played.
 */
s32 gaxUpdateSpeech(u8 *speech)
{
  s32 *indexPtr = (s32 *) (speech + 0x798);
  s32 index = inline_fn(indexPtr);
  s32 none = -1;
  if (index != none)
  {
    Entry *entry = (Entry *) ((*((u8 **) ((*((u8 **) speech)) + 0x14))) + (index * 8));
    if (entry->info < 0)
    {
      s32 size = entry->info & 0x1FFFFFFF;
      s32 *pos = (s32 *) (speech + 0x79C);
      if (inline_fn(pos) < size)
      {
        s32 step = Div(0xA00000, inline_fn((u16 *) ((*((u8 **) (gGaxState + 0x2C))) + 4)));
        s32 *bitPosPtr = (s32 *) (speech + 0x7A0);
        s32 bitPos = inline_fn(bitPosPtr);
        s32 byteOffset = bitPos >> 3;
        u8 *data = entry->data;
        if ((data[size + byteOffset] >> (bitPos & 7)) & 1)
        {
          u8 *decoded;
          Gsm_Decode(speech + 4, data + inline_fn(pos), decoded = speech + 0x494);
          (*((DrawFn *) (speech + 0x794)))(inline_fn((s32 *) (gGaxState + 0x38)), decoded, inline_fn((u16 *) ((*((u8 **) (gGaxState + 0x2C))) + 4)), step);
          *((u16 *) (gGaxState + 0x76)) += 0x100;
          *pos += 0x21;
          *bitPosPtr += 1;
          return 1;
        }
        *bitPosPtr = bitPos + 1;
        return 0;
      }
    }
    *indexPtr = none;
  }
  return 0;
}

