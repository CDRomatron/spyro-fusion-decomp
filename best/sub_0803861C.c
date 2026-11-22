void sub_0803861C(u32 arg0, u32 arg1, u8 *s)
{
  u32 t = arg0 + 0x06000000;
  u32 d = (arg0 + t) + (arg1 << 6);
  s32 col;
  s32 k;
  u8 c = *s;
  u8 ch;
  if (c == 0)
  {
    return;
  }
  for (;;)
  {
    do
    {
      k = 0;
      col = (s32) ((d & 0x3F) >> 1);
    }
    while (0);
    if (col <= 0x1F)
    {
      ch = c;
      goto scan_test;
      scan_next:
      col++;

      k++;
      if (col > 0x1F)
      {
        goto scan_done;
      }
      ch = s[k];
      scan_test:
      if (((ch == 0) || (ch == 0x20)) || (ch == 0x0A))
      {
        goto scan_done;
      }

      if (col > 0x1D)
      {
        d = (d & ((u32) (-0x40))) + 0x40;
        goto scan_done;
      }
      goto scan_next;
      scan_done:
      ;

      ;
    }
    col = *s;
    c = col;
    s++;
    if (c == 0x5F)
    {
      c = 0x5D;
    }
    if (c == 0x3A)
    {
      c = 0x5C;
    }
    if (c == 0x2E)
    {
      c = 0x5B;
    }
    if (c == 0x0A)
    {
      d = (d & ((u32) (-0x40))) + 0x3F;
    }
    if (c == 0x20)
    {
      c = 0;
    }
    else
      if (c <= 0x40)
    {
      c = c - 0x2F;
    }
    else
      if (c > 0x60)
    {
      c = c - 0x56;
    }
    else
      if (c > 0x40)
    {
      c = c - 0x36;
    }
    *((u16 *) d) = c;
    d += 2;
    c = *s;
    if (c == 0)
    {
      break;
    }
  }

}

