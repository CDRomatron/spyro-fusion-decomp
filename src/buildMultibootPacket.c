u32 getRandomNumber(void);
/**
 * Builds the multiboot transfer packet header in the transfer buffer, optionally copying active data
 * entries and filling in seed, parameters, and state fields.
 */
void buildMultibootPacket(u8 *transfer, u8 active)
{
  u8 *buffer = *((u8 **) (transfer + 4));
  u8 *header = buffer + 0xC8;
  u32 entryOffset;
  u32 value;
  u32 param;
  u16 half;
  u32 byteMask;
  {
    u32 x = header[0];
    u32 y = (header[1] << 8) | x;
    u32 z = (header[2] << 16) | y;
    entryOffset = ((u32)header[3] << 24) | z;
  }
  if (entryOffset != 0)
  {
    u8 *entry = buffer + (entryOffset + 0xFE000000);
    s32 *srcEntry = *((s32 **) ((*((u8 **) (transfer + 0xC))) + 8));
    s32 *dstEntry = (s32 *) (buffer + ((*((s32 *) (entry + 8))) + 0xFE000000));
    while (srcEntry[0] != 0)
    {
      dstEntry[1] = srcEntry[1];
      if (active != 0) dstEntry[2] = srcEntry[2]; else dstEntry[2] = active;
      srcEntry += 3;
      dstEntry += 3;
    }
  }
  if (transfer[0x27] == 0) value = getRandomNumber(); else value = 0xB134;
  header[4] = value;
  header[5] = value >> 8;
  { u32 w = value >> 16; byteMask = 0xFF; header[6] = w; }
  header[7] = value >> 24;
  param = 0;
  if (active != 0) param = *((u32 *) (transfer + 0x18));
  header[8] = (u8) (param & byteMask);
  header[9] = (u8) ((param >> 8) & byteMask);
  header[10] = (u8) ((param >> 16) & byteMask);
  header[11] = param >> 24;
  half = *((u16 *) (transfer + 0x1C));
  header[0xC] = (u8) (byteMask & half);
  header[0xD] = half >> 8;
  value = *((u32 *) 0x02000F08);
  half = (u16) value;
  header[0xE] = (u8) (byteMask & half);
  header[0xF] = half >> 8;
  half = *((u16 *) (transfer + 0x20));
  header[0x10] = (u8) (byteMask & half);
  header[0x11] = half >> 8;
  half = *((u16 *) (transfer + 0x22));
  header[0x12] = (u8) (byteMask & half);
  header[0x13] = half >> 8;
  header[0x16] = transfer[0x26];
  half = *((u16 *) (transfer + 0x24));
  byteMask &= half;
  header[0x14] = (u8) byteMask;
  header[0x15] = half >> 8;
  header[0x17] = transfer[0x27];
}
