typedef s32 M2C_UNK;
M2C_UNK sub_08F954C0(u8 *);
M2C_UNK sub_08F954C8(u8 *);
M2C_UNK sub_08F954E8(u8 *, s32);
s32 sub_08F95534(u8 *o)
{
  s32 hits = 0;
  s32 r = -1;
  s32 j;
  switch (*((s32 *) (o + 0xA8)))
  {
    case 0:

    case 2:

    case 5:
      for (hits = 0; hits < sub_08F954C8(o); hits++)
    {
      if (sub_08F954E8(o, hits) > 0)
      {
        hits++;
        r = hits;
      }
    }

      break;

    case 1:
      if (sub_08F954C0(o) <= 0x1C1F)
    {
      return -1;
    }
      hits = 0;
      r = hits;
      j = 1;
      goto test1;
      loop1:
    if (sub_08F954E8(o, j) > sub_08F954E8(o, r))
    {
      r = j;
    }

      j++;
      test1:
    if (j < sub_08F954C8(o))
    {
      goto loop1;
    }

      hits++;
      j = 0;
      goto test2;
      loop2:
    if ((j != r) && (sub_08F954E8(o, j) == sub_08F954E8(o, r)))
    {
      hits++;
    }

      j++;
      test2:
    if (j < sub_08F954C8(o))
    {
      goto loop2;
    }

      break;

    case 3:

    case 4:
      for (hits = 0; hits < sub_08F954C8(o); hits++)
    {
      if (sub_08F954E8(o, hits) > 9)
      {
        hits++;
        r = hits;
      }
    }

      break;

  }

  if (hits != 1)
  {
    return -1;
  }
  return r;
}

