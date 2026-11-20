#define ENTRY_TABLE (*(struct EntryTable **)0x030031B4)
struct Entry50
{
  u8 pad[0x0C];
  u8 flag;
  u8 rest[0x50 - 0x0D];
};
struct EntryTable
{
  u8 pad[0x0C];
  struct Entry50 *entries;
  u32 count;
};
void sub_08F776A8(s32 arg0, u32 arg1)
{
  u32 val = arg1;
  u32 i;
  s32 new_var;
  if (val > 0xFF)
  {
    val = 0xFF;
  }
  if (arg0 == (-1))
  {
    for (i = 0; i < ENTRY_TABLE->count; i++)
    {
      ENTRY_TABLE->entries[i].flag = val;
    }

  }
  else
  {
    new_var = arg0;
    if (arg0 > (-2))
    {
      if (((u32) new_var) < ENTRY_TABLE->count)
      {
        ENTRY_TABLE->entries[new_var].flag = val;
      }
    }
  }
}

